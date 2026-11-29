class Solution {
public:
    int rev(int& n){
        string s = to_string(n);
        int st = 0;
        int e = s.length()-1;
        while(st<e){
            swap(s[st],s[e]);
            st++;
            e--;
        }
        int x = stoi(s);
        return x;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++){
             bool present = false;
            int x = rev(nums[i]);
            for(int j=0;j<n;j++){
                if(x==nums[j]){
                    present = true;
                    break;
                }
            }
            if(!present){
                return nums[i];
            }
        }
        return -1;
    }
};
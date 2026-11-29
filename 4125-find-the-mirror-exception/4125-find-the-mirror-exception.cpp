class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int num :nums){
            mp[num]++;
        }
        for(int num :nums){
            int nu = num;
            int reversed =0;
            while(nu !=0){
                reversed = reversed*10 + nu%10;
                nu = nu/10;
            }
            if(mp.find(reversed) == mp.end()) return num;
        }
        return -1;
        
    }
};
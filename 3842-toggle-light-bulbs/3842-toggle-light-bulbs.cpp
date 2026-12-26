class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        unordered_map<int,bool> mp;
        for(int b : bulbs){
            mp[b] = !mp[b];
        }
        for(auto &p :mp){
            if(p.second){
                res.push_back(p.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};
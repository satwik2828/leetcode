class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool>mp;
        for(int i:bulbs){
            if(mp[i])mp[i]=false;
            else mp[i]=true;
        }
        vector<int>ans;
        for(auto i:mp){
            if(i.second)ans.push_back(i.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
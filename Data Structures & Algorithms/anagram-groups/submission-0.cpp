class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mpp;
        vector<vector<string>>ans;
        for(auto k: strs){
            string temp=k;
            sort(temp.begin(),temp.end());
            mpp[temp].push_back(k);
        }
        for(auto s: mpp){
            ans.push_back(s.second);
        }
        return ans;
    }
};

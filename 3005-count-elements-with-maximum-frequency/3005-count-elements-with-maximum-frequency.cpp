class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int maxi=0;
        int res=0;

        unordered_map<int,int>mp;

        for(auto i:nums){
            mp[i]++;
        }

        for(auto i: mp){
            if(maxi<i.second){
                maxi=i.second;
                res=maxi;
            }

            else if(maxi==i.second )
            res+=i.second;
        }

        return res;
    }
};
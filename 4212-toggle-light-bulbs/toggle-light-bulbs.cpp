class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       
        unordered_map<int,int>freq;

        for(int bulb:bulbs){
            freq[bulb]++;
            
        }
    vector<int>res;
        for(auto &x:freq){
            if(x.second%2==1){
                res.push_back(x.first);
            }
        }
         sort(res.begin(),res.end());
        return res;
    }
};
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        map<int,int>mpp;
        for(int i = 0; i<n; i++) {
            mpp[bulbs[i]]++;
        }

        vector<int> ans;
        for(int i =1; i<=100; i++) {
            if (mpp[i] % 2 != 0 ) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
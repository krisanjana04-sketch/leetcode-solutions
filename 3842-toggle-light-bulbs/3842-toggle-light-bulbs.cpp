class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int a[101] = {0};
        for (int x : bulbs) {
            a[x] = 1 - a[x];
        }
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (a[i] == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
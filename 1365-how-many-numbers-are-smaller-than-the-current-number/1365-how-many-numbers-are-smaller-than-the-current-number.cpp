class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<int> temp = nums;

        sort(temp.begin(), temp.end());

        for(auto i : nums) {
            for(int j = 0; j < n; j++) {
                if(i == temp[j]) {
                    ans.push_back(j);
                    break;
                }
            }
        }

        return ans;
    }
};
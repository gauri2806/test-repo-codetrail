class Solution {
public:
    void findSums(int index, int sum, vector<int>& nums, vector<int>& ans) {
        // Base case: all elements have been considered
        if (index == nums.size()) {
            ans.push_back(sum);
            return;
            
        }

        // Include the current element
        findSums(index + 1, sum + nums[index], nums, ans);

        // Exclude the current element
        findSums(index + 1, sum, nums, ans);
    }

    vector<int> subsetSums(vector<int>& nums) {
        vector<int> ans;
        findSums(0, 0, nums, ans);
        return ans;
    }
};
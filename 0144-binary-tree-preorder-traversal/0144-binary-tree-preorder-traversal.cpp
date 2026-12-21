class Solution {
public:
    void solve(TreeNode* root, vector<int>& ans) {
        if (root == NULL) {
            return;
        }

        ans.push_back(root->val);  // Root
        solve(root->left, ans);    // Left
        solve(root->right, ans);   // Right
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        solve(root, ans);
        return ans;
    }
};
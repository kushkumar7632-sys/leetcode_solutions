
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;

        int ans = 0;  // Loop ke bahar declare karo

        while (left < right) {
            int h = min(height[left], height[right]);
            int width = right - left;

            int area = h * width;

            ans = max(ans, area);  // Update karo

            if (height[left] < height[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return ans;
    }
};

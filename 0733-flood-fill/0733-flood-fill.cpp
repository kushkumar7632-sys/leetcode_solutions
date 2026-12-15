
class Solution {
public:

    void dfs(vector<vector<int>>& image, int sr, int sc,
             int color, int oldColor) {

        int m = image.size();
        int n = image[0].size();

        // Boundary check
        if (sr < 0 || sc < 0 || sr >= m || sc >= n)
            return;

        // Original color check
        if (image[sr][sc] != oldColor)
            return;

        // Change color
        image[sr][sc] = color;

        // Four directions
        dfs(image, sr + 1, sc, color, oldColor);
        dfs(image, sr - 1, sc, color, oldColor);
        dfs(image, sr, sc + 1, color, oldColor);
        dfs(image, sr, sc - 1, color, oldColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int oldColor = image[sr][sc];

        if (oldColor == color)
            return image;

        dfs(image, sr, sc, color, oldColor);

        return image;
    }
};

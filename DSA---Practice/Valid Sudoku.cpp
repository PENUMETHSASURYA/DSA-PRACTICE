class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string> seen;
        for (int i = 0; i < 9; ++i) {
            for (int j = 0; j < 9; ++j) {
                char c = board[i][j];
                if (c != '.') {
                    
                    if (seen.count("row" + to_string(i) + c)) return false;
                    seen.insert("row" + to_string(i) + c);
                    if (seen.count("col" + to_string(j) + c)) return false;
                    seen.insert("col" + to_string(j) + c);
                    int box = (i / 3) * 3 + j / 3;
                    if (seen.count("box" + to_string(box) + c)) return false;
                    seen.insert("box" + to_string(box) + c);
                }
            }
        }
        
        return true;
    }
};
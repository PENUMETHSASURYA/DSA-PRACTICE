class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int i = 0;
        int write = 0;
        
        while (i < n) {
            char current = chars[i];
            int j = i;
            while (j < n && chars[j] == current) {
                j++;
            }
            
            int count = j - i;
            chars[write] = current;
            write++;
            if (count > 1) {
                string cntStr = to_string(count);
                for (char digit : cntStr) {
                    chars[write] = digit;
                    write++;
                }
            }
            i = j;
        }
        return write;
    }
};
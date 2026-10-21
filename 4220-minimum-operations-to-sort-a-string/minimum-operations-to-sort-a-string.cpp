class Solution {
public:
    int minOperations(string s) {
        int str = s.size();
        string s_str = s;
        sort(s_str.begin(), s_str.end());
        
        if (s == s_str) return 0; //already sorted string
        if (str == 2) return -1; //length 2 like "hg"
        
        char min = s_str[0]; // min element
        char max = s_str[str - 1]; //max element
        
        if (s[0] == min || s[str - 1] == max) return 1; //border condition
        for (int i = 1; i < str - 1; i++) { // for two ops
            if (s[i] == min || s[i] == max) return 2;
        }
        return 3; //woorst case like "cba" (requires 3 swaps)
    }
};

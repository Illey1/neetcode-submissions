class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        std::unordered_map<char, int> characters;

        for (int i{0}; i < s.length(); i++) {
            characters[s[i]]++;
        }

        for (int i{0}; i < t.length(); i++) {
            characters[t[i]]--;
            if (characters[t[i]] < 0) {
                return false;
            }
        }
        
        return true;
    }
};

// r:2, a:0, c:0, e:0

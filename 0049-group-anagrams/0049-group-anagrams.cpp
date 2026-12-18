class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> anagramMap;

    for (const string& word : strs) {
        // Count character frequency
        int charCount[26] = {0};
        for (char c : word) {
            charCount[c - 'a']++;
        }

        // Build key based on character counts
        string key;
        for (int i = 0; i < 26; i++) {
            if (charCount[i] > 0) {
                char ch = 'a' + i;
                key += ch;
                key += ":";
                key += to_string(charCount[i]);
                key += ",";
            }
        }

        // Add word to group
        anagramMap[key].push_back(word);
    }

    vector<vector<string>> result;
    for (auto& pair : anagramMap) {
        result.push_back(pair.second);
    }
    return result;
}
};
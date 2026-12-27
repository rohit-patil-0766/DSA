class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int maxLen = 1;
        int startIndex = 0;
        
    // ODD PALINDROME
        for(int i = 0; i < n; i++){
            int mid = i;
            int start = mid - 1;
            int end = mid + 1;

            while(start >= 0 && end < n && s[start] == s[end]){
                int prevMax = maxLen;
                maxLen = max(maxLen, end - start + 1);
                
                if(maxLen != prevMax){
                    startIndex = start;
                }
                start--;
                end++;
            }
        }

    // EVEN PALINDROME
       for(int i = 0; i < n; i++){
        int mid = i;
        int start = mid;
        int end = mid + 1;

        while(start >= 0 && end < n && s[start] == s[end]){
                int prevMax = maxLen;
                maxLen = max(maxLen, end - start + 1);
                
                if(maxLen != prevMax){
                    startIndex = start;
                }
                start--;
                end++;
            }
       }
    return s.substr(startIndex, maxLen);
    }
};
#include <string>

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) 
        {
            return false;
        }


        std::string text = std::to_string(x);

        int length = text.length();

        
        int j = length-1;
        for (int i=0; i<= length/2; i++)
        {
           while(j>= (length/2))
            {
                if (text[i] == text[j])
                {
                    j--;
                    break;
                }
                else 
                {
                    return false;
                }
            }
        }

        return true;

    }
};
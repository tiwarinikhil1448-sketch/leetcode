#include <iostream>
#include <string>
using namespace std;

class Solution {
private:

    // (a) Check valid character
    bool valid(char ch) {
        if ((ch >= 'a' && ch <= 'z') ||
            (ch >= 'A' && ch <= 'Z') ||
            (ch >= '0' && ch <= '9')) {
            return 1;
        }
        return 0;
    }

    // (b) Convert uppercase to lowercase
    char toLowerCase(char ch) {
        if (ch >= 'a' && ch <= 'z') {
            return ch;
        }
        else if (ch >= 'A' && ch <= 'Z') {
            char temp = ch - 'A' + 'a';
            return temp;
        }
        return ch;
    }

    // (c) Check palindrome using two pointers
    bool checkPalindrome(string a) {
        int s = 0;
        int e = a.length() - 1;

        while (s <= e) {
            if (a[s] != a[e]) {
                return 0;
            }
            else {
                s++;
                e--;
            }
        }

        return 1;
    }

public:

    // (d) Main function
    bool isPalindrome(string s) {

        string temp = "";

        // Remove invalid characters
        for (int j = 0; j < s.length(); j++) {
            if (valid(s[j])) {
                temp.push_back(s[j]);
            }
        }

        // Convert into lowercase
        for (int i = 0; i < temp.length(); i++) {
            temp[i] = toLowerCase(temp[i]);
        }

        // Check palindrome
        return checkPalindrome(temp);
    }
};
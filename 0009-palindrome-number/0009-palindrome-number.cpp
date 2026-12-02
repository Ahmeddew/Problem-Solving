class Solution {
public:
    bool isPalindrome(int x) {
     string temp= to_string (x),rev=temp;
      reverse(temp.begin(),temp.end());
     return temp == rev;
    }
};
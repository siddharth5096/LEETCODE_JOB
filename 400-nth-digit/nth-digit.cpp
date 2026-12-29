class Solution {
public:
    int findNthDigit(int n) {
        long long digitLength = 1;
        long long count = 9;
        long long start = 1;
        while(n> digitLength * count)
        {
            n = n - (digitLength * count);
            digitLength = digitLength + 1;
            count = count * 10;
            start = start * 10;
        }
        
        long long number = start + (n-1) / digitLength ; 
        int index = (n - 1) % digitLength;
        string s = to_string(number);
        return s[index] - '0';
    }
};
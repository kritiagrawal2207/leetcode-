class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int h=x;
        int digit;
        int sum=0;
        while(x!=0){
            digit = x%10;
            sum+=digit;
            x=x/10;

        }
        
        if(h%sum ==0){
            return sum;
        }
        return -1;

    }
};
class Solution {
public:
    bool isPalindrome(int x) {
        long long revNum=0;
        int og=x;
        if(x<0){
            return false;
        }
        while(x!=0){
            int ld=x%10;
            revNum=(revNum*10)+ld;
            x=x/10;

        }
        if (og==revNum){
            return true;
        }else return false;
    }
};
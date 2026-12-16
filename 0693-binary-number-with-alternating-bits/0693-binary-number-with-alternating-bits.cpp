

 
class Solution {
public:
    bool hasAlternatingBits(int n) {
        while(n>0){
            int curr = n & 1;
            int next = (n>>1) & 1;
            if(n>0 && curr == next){
                return false;
            }
            n = n>>1;
        }
        return true;
    }
};
 
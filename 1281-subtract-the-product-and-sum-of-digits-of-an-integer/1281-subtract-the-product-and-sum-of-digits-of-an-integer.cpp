class Solution {
public:
    int subtractProductAndSum(int n) {
        int p=1,s=0;
        int div=1;
        while(div<=n){
            int d = (n/div)%10;
            p=p*d;
            s=s+d;
            div=div*10;
        }
        return p-s;
    }
};
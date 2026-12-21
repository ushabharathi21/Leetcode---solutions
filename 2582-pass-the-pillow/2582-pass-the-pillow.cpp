class Solution {
public:
    int passThePillow(int n, int time) {
        int p=1,val=1;
        for(int i=1;i<=time;i++){
            if(p==1) val =1;
            if(p==n) val=-1;
            p=p+val;
        }
        return p;
    }
};
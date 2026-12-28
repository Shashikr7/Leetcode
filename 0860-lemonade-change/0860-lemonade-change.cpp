class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int f=0,t=0;

        for(int i=0;i<bills.size();i++){
            if(bills[i]==5){
                f+=1;
            }
            else if(bills[i]==10){
                if(f){
                    f-=1;
                    t+=1;
                }
                else{
                    return 0;
                }
            }
            else if(bills[i]==20){
                if(f && t){
                    t-=1;
                    f-=1;
                }
                else if(f>=3){
                    f-=3;
                }
                else{
                    return 0;
                }
            }
        }
        return 1;
        
    }
};
#include<stdio.h>
#include<math.h>
int main(){
    int unitconsumed,costperunit,totalcost;
    scanf("%d",&unitconsumed);
    scanf("%d",&costperunit);
    totalcost=(int)pow(unitconsumed,costperunit);
    printf("%d\n",totalcost);
    return 0;
}



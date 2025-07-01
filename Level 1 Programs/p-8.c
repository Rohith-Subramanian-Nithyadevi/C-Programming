#include<stdio.h>
#include<math.h>
int main(){
    float b,ls,rs1,rs2;
    scanf("%f",&b);
    scanf("%f",&ls); 
    rs1=sqrt((ls*ls)-(b*b)); 
    rs2=sqrt((b*b)+(ls*ls));
    printf("%.5f %.5f",rs1,rs2);
    return 0;
}

    


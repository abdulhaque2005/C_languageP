
#include <stdio.h>
int main(){
int n1;
printf("Enter the number:");
scanf("%d",&n1);
if(n1==0){
    printf("%d is a zero ",n1);
}
else if(n1>0){
     printf("%d is a positive ",n1);
}
else{
     printf("%d is a negetive ",n1);
}
    return 0;
}

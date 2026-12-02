#include <stdio.h>
#include <stdlib.h>
void DescendingRecurssive(float score[],int n){
if (n<=1){
    return ;

}
for(int i=0 ; i<=n-1 ; i++){
    if (score[i]<score[i+1]){
        float temp = score [i];
        score[i] = score[i+1];
        score[i+1] = temp;

    }
}
DescendingRecurssive(score , n-1);
}
int main (){
int n;
printf("Enter the number of students");
if (scanf("%d",&n)!=1||n<=0){
    printf("Invalid no ");
    return 1;
}
float scores[n];
printf("Enter the scores of %d students \n",n);
for(int i= 0; i<n ; i++){
    scanf("%f",&scores[i]);

}
DescendingRecurssive (scores,n);

printf("\n-----100m Race Result Sheet-----\n");
for(int i= 0;i<n ; i++){
    printf("rank %d = %.2f\n",i+1,scores[i]);

}
return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main()
{
int i, low, high, mid, n, bookID, shelf[100];
printf("Enter the number of books in shelf ");
scanf("%d",&n);

printf("enter the bookID in ascending order :\n");

 for(i=0;i<n;i++)
    scanf("%d",&shelf[i]);

    printf("Enter the bookId to be searched ");
    scanf("%d",&bookID);

    low = 0;
    high = n-1;
    mid = (low + high)/2;

 while (low<= high ){
    if(shelf[mid]<bookID)
        low = mid + 1;

    else if(shelf[mid] = bookID)
        {
            printf("\n bookID %d is avilable on the shelf at location %d\n",bookID,mid+1);
    break;
}
else{
       high = mid-1;
}
mid = (low + high )/2;
}
 if(low>high)

printf("\n Not found! bookID %d isn't avilable on the shelf\n",bookID);

 return 0;


}

#include<stdio.h>
int main()
{
  int a[25], answer[25];
  int n, i, j;
  
  printf("Enter number of elements:");
  scanf("%d", &n);
   
  if(n < 1 || n > 25) {
     printf("Invalid array size");
     return 0;
    }

  printf("Enter array elements:\n");
  for(i = 0; i < n; i++) {
       scanf("%d", &a[i]);
  }

  for(i = 0; i < n; i++) {
      answer[i] = 1;
 
      for(j = 0; j < n; j++){
          if(i != j) { 
               answer[i] = answer[i] * a[j];
               }
         }
      }
   printf("Product array:\n");
   
   for(i = 0; i < n; i++) {
       printf("%d ", answer[i]);
      }

   return 0;

}

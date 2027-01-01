#include<stdio.h>

void bubbleSort(int arr[], int n, int descending)
 {
  int i ,j ,temp ;int swapNeeded;
    for (i = 0; i < n-1; i++)
    {
    for(j = 0; j < n - i - 1; j++)
   {
swapNeeded = descending ? (arr[j] < arr[j + 1]) : (arr[j] > arr[j + 1]);
if (swapNeeded)
{
temp = arr[j];
arr[j] = arr[j + 1];
arr[j + 1] = temp;
}}}}

void printArray(const int arr[], int n)
{int i; 
 for (i = 0; i < n; i++)
 printf("%d ", arr[i]);

    printf("\n");
int main(void) { int base[] = {60,20,40,70,90,30}; 
int n =sizeof(base) / sizeof(base[0]);
 int asc[7], desc[7]; int i;

    for (i = 0; i < n; i++)
    {
    asc[i] = base[i];
    desc[i] = base[i];
    }
		
	}}
	printf("ascending"\n,int i);
	scanf("%d\n",&asc);
	printf("descending"\n,int j);
	scanf("%d\n",&desc);
}
return 0;





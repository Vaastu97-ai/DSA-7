#include<stdio.h>
int main()
{
    int left = 0;
    int cur_sum = 0;
    int max_len = 0;
    int n , i , k;
    

    printf("Enter the number of elements:");
    scanf("%i" , &n);

    int arr[n];

    printf("Entr the array elements:");
    for (i = 0 ; i < n ; i++)
    {
        scanf("%i" , &arr[i]);
    }

    printf("Enter the k :");
    scanf("%i" , &k);

    for (int right = 0 ; right < n ; right ++ )
    {
        cur_sum += arr[right];

        while(cur_sum > k)
        {
           cur_sum -= arr[left];
           left ++;
        }
        int len = right - left + 1;
        if(len > max_len)
        {
            max_len = len ;
        }
    }

        printf("Maximum lenght is : %i\n " , max_len);

return 0;
}
        

    

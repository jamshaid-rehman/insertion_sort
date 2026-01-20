#include<iostream>
using namespace std;

void insertion_sort(int *a,int n)
{
    for(int i=1;i<n;i++)
    {
        int temp= a[i];
        int j=i-1;
        while(j>=0)
        {
            if(a[j]>temp)
            {
                a[j+1]=a[j];
            }
            else
            {
                break;
            }
            j--;

        }
        a[j+1]=temp;

    }

}

int main()
{
     int arr[5]={3,6,4,2,4};
    int n=5;
    insertion_sort(arr,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
    return 0;
}
 
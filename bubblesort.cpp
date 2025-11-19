#include<iostream>
using namespace std;
void bubblesort(int arr[],int size){
    for(int i=0;i<size-1;i++){
        bool swapped=false;
        for(int j=0;j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                swapped=true;
            }
        }
        if(!swapped){
            break;
        }
    }
}
void printarray(int arr[],int size){
    cout<<"Sorted array"<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int size=10;
    int arr[10]={67,34,89,23,90,13,61};
    bubblesort(arr,size);
    printarray(arr,size);
    return 0;
}

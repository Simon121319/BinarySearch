#include<iostream>;
#include<cmath>;
using namespace std;
bool binarySearch(int arr[],int start,int end,int target){
    int mid=floor(start+end/2);
    if(arr[mid]==target){
        cout<<"found at an index  "<<mid;
        return true;
    }
    if(arr[mid]>target){
        binarySearch(arr,start,mid-1,target);
    }
     if(arr[mid]<target){
        binarySearch(arr,mid+1,end,target);
    }
    
}int main(){
    int arr[]={1,2,3,4,5};
    int end=sizeof(arr)/sizeof(arr[0]);
if(binarySearch(arr,0,end,1)){
    cout<<"True";
}
else{
    cout<<"not found";
}
}
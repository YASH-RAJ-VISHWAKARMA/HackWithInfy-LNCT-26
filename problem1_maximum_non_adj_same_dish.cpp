#include<iostream>
#include<unordered_map>
#include<cmath>
#include <climits>
using namespace std;

int main(){

    int arr[]={1,2,2,1,2,1,1,1,1};
    unordered_map<int,int> mapping;
    int maxi_count = INT_MIN;
    int ele = -1;

    for(int i=0;i<9;i++){
        if(arr[i]==arr[i+1]){
            i++;
            mapping[arr[i]]++;
        }
        else{
            mapping[arr[i]]++;
        }

        if(mapping[arr[i]]>maxi_count){
            maxi_count = mapping[arr[i]];
            ele = arr[i];
        }
    }

    cout<<ele<<" "<<maxi_count<<endl;

    return 0;
}
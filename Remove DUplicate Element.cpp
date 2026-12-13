#include<iostream>
#include<vector>
using namespace std;
int removeDuplicate(vector<int>& nums ){
int i= 0;
for(int j = 1 ; j<nums.size() ;j++){
if( nums[i] != nums[j]){
i++;
nums[i]  = nums[j] ;

}
}
return i+1;
}

int main(){
vector<int> nums ={0,0,1,1,2,2,3,3,4};
 int i = removeDuplicate(nums);
cout<<"i" <<i<<endl;
cout<<"array"<<":" ;
for(int j =0 ;j<i ;j++){
cout<<nums[j]<<" ";
}


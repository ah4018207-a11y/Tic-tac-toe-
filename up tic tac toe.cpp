#include <iostream>
using namespace std;
int main(){
char array[9]={'1','2','3','4','5','6','7','8','9'};

for(int i=0;i<9;i++){
 char symbol;
 int move;
if(i%2==0){
symbol='x';
}
else{
symbol='o';
}
 cout<<"enter move";
  cin>>move;
while(array[move-1]=='x'|| array[move-1]=='0'){
cout<<"number is taken";
cin>>move;
}
array[move -1]=symbol;
 cout<<array[0]<<"|"<<array[1]<<"|"<<array[2]<<endl;
 cout<<"--+"<<"--+"<<endl;
 cout<<array[3]<<"|"<<array[4]<<"|"<<array[5]<<endl;
 cout<<"--+"<<"--+"<<endl;
 cout<<array[6]<<"|"<<array[7]<<"|"<<array[8]<<endl;
 cout<<"--+"<<"--+"<<endl;
if(array[0]==symbol&&array[1]==symbol&&array[2]==symbol||
array[3]==symbol&&array[4]==symbol&&array[5]==symbol||
array[6]==symbol&&array[7]==symbol &&array[8]==symbol||
array[0]==symbol&&array[4]==symbol&&array[8]==symbol||
array[2]==symbol&&array[4]==symbol&&array[6]==symbol||
array[0]==symbol&&array[3]==symbol&&array[6]==symbol||
array[1]==symbol&&array[4]==symbol&&array[7]==symbol||
array[2]==symbol&&array[5]==symbol&&array[8]==symbol
)
cout <<"congratulations 🎉 🎉 👏 "<<symbol<<endl<<"Hard luck good try";

 }
 
 return 0;
 }
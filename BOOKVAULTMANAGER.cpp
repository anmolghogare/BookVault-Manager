 
    #include <iostream>
    #include <vector>
    #include<algorithm>
    
    using namespace std;

    vector<string> akhilesh(vector<string>vec){
    string input;
    cout<<"What have you been looking for ? : ";
    getline(cin>>ws , input);
    if(input == "BOOK"){
        
    sort(vec.begin() , vec.end());
    int n = -1;
    string input1;
    cout<<"Which book have you been looking for ? : ";
    getline(cin>>ws , input1);
    for(int i = 0 ; i<vec.size() ; i++ ){
    if(vec[i] == input1){
    n=i;
    vec.erase(vec.begin() + (i));
    break;
}
}
    if(n!= -1)
{
    cout<<"The location of book is "<<n+1<<endl;
}
    else
{
    cout<<"SORRY !! the book is not available right now "<<endl;
}
}
    else if(input == "ADD BOOK")
{
    string input2;
    cout<<"Whats the name of book you are adding : ";
    getline(cin>>ws , input2);
    vec.push_back(input2);
    int n = -1;
    sort(vec.begin() , vec.end());
    for(int i = 0 ; i<vec.size() ; i++ )
{
    if(vec[i] == input2)
{
        
    n=i;
}
    
}
    if(n!= -1)
{
    cout<<"the book has been added successfully , the location of the book "<<n+1<<endl;
}
}
    else
{
    cout<<"your response is invalid , please select BOOK or ADDBOOK "<<endl;
}
    
    return akhilesh(vec) ;   
   
}
    int main()
{
    vector<string>vec = {"DON QUIXOTE","FREAT GATSBY","WAR AND PEACE","JANE","CRIME","LOLITA"};
   
    akhilesh(vec);
    return 0;
}



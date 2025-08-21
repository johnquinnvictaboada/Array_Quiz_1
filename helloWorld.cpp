    #include<iostream>
    #include<string>
    #include<vector>
    using namespace std;

    int main(){

    int length;

    cout<< "Enter length: ";
    cin >> length;

    vector<string> arr(length);

    cout<< "Enter name: "<<endl;
    for(int i = 0; i < length; i++){
        cin>> arr[i];
    }

        return 0;
    }

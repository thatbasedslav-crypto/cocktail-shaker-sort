#include <vector>
#include <iostream>
std::vector<int> vec {10,9,8,7,6,5,4,3,2,1,0};

void cocktail_sort(std::vector<int>& vecarg)
{
    if(vecarg.empty()){throw "Array is empty. Nothing to sort";}
    bool isSorted = true;
    auto go_forward = [&vecarg, &isSorted]() -> void {
        int tmp;
        for(int i=0;i<vecarg.size()-1;i++){
            if(vecarg[i]>vecarg[i+1]){
                tmp = vecarg[i+1];
                vecarg[i+1] = vecarg[i];
                vecarg[i] = tmp;
                isSorted = false;
            }
        }
    };
    auto go_backward = [&vecarg, &isSorted]() -> void {
        int tmp;
        for(int j = vecarg.size()-1;j>0;j--){
            if(vecarg[j]<vecarg[j-1]){
                tmp = vecarg[j];
                vecarg[j] = vecarg[j-1];
                vecarg[j-1] = tmp;
                isSorted = false;
            }
        }
    };
    do{
        go_forward();
        go_backward();
        if(isSorted){break;}
        isSorted = true;
    }while(true);
    for(const auto& els:vecarg){std::cout<<els<<" ";}
}

int main(void)
{
    try{
        cocktail_sort(vec);
    } catch(const char* err){
        std::cout<<err<<std::endl;
    } catch(...){
        std::cout<<"An unexpected error occured"<<std::endl;
    }
}
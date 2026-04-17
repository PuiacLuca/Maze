#include <iostream>
#include <random>
#include <chrono>
#include <thread>


using namespace std;

int main()
{
    unsigned seed=std::chrono::system_clock::now().time_since_epoch().count();
    mt19937 rand(seed);
    uniform_int_distribution<int>range20(15,25);
    uniform_int_distribution<int>range30(30,100);
    uniform_int_distribution<int>range3(0,3);


    int x,y,xc,yc,pas,dir,k;
    x=range30(rand);
    y=range20(rand);
    yc=0;
    xc=0;

    vector<vector<int>>maze(y,vector<int>(x,0));

    while(yc<y){
    while(xc<x){
        maze[yc][xc]=0;
        xc=xc+1;
    }
    xc=0;
        yc=yc+1;
    }

    uniform_int_distribution<int>rangex(0,x-1);
    uniform_int_distribution<int>rangey(0,y-1);
    if(range3(rand)<=1){
    xc=rangex(rand);
    yc=0;
    maze[yc][xc]=1;
    yc=yc+1;
    }else{
        xc=0;
    yc=rangey(rand);
    maze[yc][xc]=1;
    xc=xc+1;
    }
    pas=range30(rand);
        while(pas>0){
    pas=pas-1;
    maze[yc][xc]=1;
    k=4;
    dir=range3(rand);
    while(k>0){
            if(dir==0&&xc+2<x&&maze[yc][xc+1]!=1&&maze[yc+1][xc+1]!=1&&maze[yc-1][xc+1]!=1&&maze[yc][xc+2]!=1&&maze[yc+1][xc+2]!=1&&maze[yc-1][xc+2]!=1){
        xc=xc+1;
        k=-1;
    }else{
            if(dir==1&&yc+2<y&&maze[yc+1][xc]!=1&&maze[yc+1][xc+1]!=1&&maze[yc+1][xc-1]!=1&&maze[yc+2][xc]!=1&&maze[yc+2][xc+1]!=1&&maze[yc+2][xc-1]!=1){
        yc=yc+1;
        k=-1;
    }else{
            if(dir==2&&xc-2>0&&maze[yc][xc-1]!=1&&maze[yc+1][xc-1]!=1&&maze[yc-1][xc-1]!=1&&maze[yc][xc-2]!=1&&maze[yc+1][xc-2]!=1&&maze[yc-1][xc-2]!=1){
        xc=xc-1;
        k=-1;
    }else{
            if(dir==3&&yc-2>0&&maze[yc-1][xc]!=1&&maze[yc-1][xc+1]!=1&&maze[yc-1][xc-1]!=1&&maze[yc-2][xc]!=1&&maze[yc-2][xc+1]!=1&&maze[yc-2][xc-1]!=1){
        yc=yc-1;
        k=-1;
    }else{
        dir=dir-1;
    k=k-1;
    if(dir<0){
        dir=3;
    }
    }
    }
    }
    }
    }
        }

    yc=0;
    xc=0;
        while(yc<y){
    while(xc<x){
                        if(maze[yc][xc]==1){
                cout<<"\033[33m";
            }else{
            cout<<"\033[0m";
            }
        cout<<maze[yc][xc];
        xc=xc+1;
    }
    cout<<endl;
    xc=0;
        yc=yc+1;
    }

    return 0;
}

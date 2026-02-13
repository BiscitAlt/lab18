#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect* A,Rect* B) {
    double left = (A->x > B->x) ? A->x : B->x;
    double right = ((A->x + A->w) < (B->x + B->w)) ? (A->x + A->w) : (B->x + B->w);
    double overW = right - left;
    if (overW < 0.0) overW = 0.0;
    
    double top = (A->y < B->y) ? A->y : B->y;
    double bottom = ((A->y - A->h) > (B->y - B->h)) ? (A->y - A->h) : (B->y - B->h);
    double overH = top - bottom;
    if (overH < 0.0) overH = 0.0;
    return overW * overH;
}
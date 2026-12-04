#niclude <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <random>

using namespace std;

int main() {
  default_random_engine rng(time(0));
  int n = 0;
  for(int count; count < 5; count++) {
    srand(rng());
    int n = rand() % 5;
    cout<< n << endl;
  }
  return 0;
}

#include <iostream>
using namespace std;

#define V 4

int main() {
    int graph[V][V] = {
        {0, 5, 9999, 10},
        {9999, 0, 3, 9999},
        {9999, 9999, 0, 1},
        {9999, 9999, 9999, 0}
    };

    for(int k = 0; k < V; k++) {
        for(int i = 0; i < V; i++) {
            for(int j = 0; j < V; j++) {
                if(graph[i][k] + graph[k][j] < graph[i][j])
                    graph[i][j] = graph[i][k] + graph[k][j];
            }
        }
    }

    cout << "Shortest Path Matrix:\n";
    for(int i = 0; i < V; i++) {
        for(int j = 0; j < V; j++)
            cout << graph[i][j] << " ";
        cout << endl;
    }
}
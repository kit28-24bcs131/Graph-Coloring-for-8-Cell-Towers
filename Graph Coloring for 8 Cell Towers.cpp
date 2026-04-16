#include <iostream>
using namespace std;

#define V 8

bool isSafe(int v, bool graph[V][V], int color[], int c) {
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && color[i] == c)
            return false;
    }
    return true;
}

bool solveGraphColoring(bool graph[V][V], int m, int color[], int v) {
    if (v == V)
        return true;

    for (int c = 1; c <= m; c++) {
        if (isSafe(v, graph, color, c)) {
            color[v] = c;

            if (solveGraphColoring(graph, m, color, v + 1))
                return true;

            color[v] = 0;
        }
    }
    return false;
}

void printSolution(int color[]) {
    cout << "Assigned Frequencies:\n";
    for (int i = 0; i < V; i++)
        cout << "Tower " << i << " -> Frequency " << color[i] << endl;
}

int main() {
    bool graph[V][V] = {
        {0,1,1,0,0,0,0,1},
        {1,0,1,1,0,0,0,0},
        {1,1,0,1,1,0,0,0},
        {0,1,1,0,1,1,0,0},
        {0,0,1,1,0,1,1,0},
        {0,0,0,1,1,0,1,1},
        {0,0,0,0,1,1,0,1},
        {1,0,0,0,0,1,1,0}
    };

    int m = 8; 
    int color[V] = {0};

    if (solveGraphColoring(graph, m, color, 0))
        printSolution(color);
    else
        cout << "No solution exists";

    return 0;
}

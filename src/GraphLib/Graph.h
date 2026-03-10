#ifndef SRC_GRAPHLIB_GRAPH_H
#define SRC_GRAPHLIB_GRAPH_H

#include <vector>
#include <memory>
#include <cstdio>

class GraphNode {
private:
    unsigned Index;
    std::vector<std::shared_ptr<GraphNode>> Predecessors;
    std::vector<std::shared_ptr<GraphNode>> Successors;

public:
    GraphNode(unsigned Index);

    void addPredecessor(std::shared_ptr<GraphNode> Node);
    void addSuccessor(std::shared_ptr<GraphNode> Node);
};

class Graph {
private:
    std::vector<std::shared_ptr<GraphNode>> Nodes;

public:
    Graph(FILE *ScanFrom);
    
    void topologicalSort();

    void printGraphviz();

private:
    bool isNewLine(FILE *ScanFrom);
    bool isCorrectInput(FILE *ScanFrom);

    void skipSpaces(FILE *ScanFrom);
};

#endif // SRC_GRAPHLIB_GRAPH_H
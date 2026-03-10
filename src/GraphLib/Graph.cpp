#include <cstdio>
#include <cctype>
#include <cassert>

#include "Graph.h"

Graph::Graph(FILE *ScanFrom) {

    assert(ScanFrom);

    for (;;) {

        std::shared_ptr<GraphNode> Node = 

        while (!isNewLine)

        fscanf(ScanFrom, "%d", );

        fscanf(ScanFrom, "")
    }
}

void Graph::skipSpaces(FILE *ScanFrom) {

    assert(ScanFrom);

    fscanf(ScanFrom, "*[ \t\v\f\r]");
}

bool Graph::isNewLine(FILE *ScanFrom) {

    assert(ScanFrom);

    int CurrChar = 0;

    while (CurrChar != EOF) {
    
        skipSpaces(ScanFrom);

        int CurrChar = fgetc(ScanFrom);

        if (CurrChar == '\n') {

            bool InputStatus = isCorrectInput(ScanFrom);
        } 
    }

    return false;
}

bool Graph::isCorrectInput(FILE *ScanFrom) {

    assert(ScanFrom);

    skipSpaces(ScanFrom);

    int CurrChar = fgetc(ScanFrom);
    
    if (std::isalpha(CurrChar) || std::ispunct(CurrChar))
        return false;

    ungetc(CurrChar, ScanFrom);

    return true;
}
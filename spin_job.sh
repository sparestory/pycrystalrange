#!/usr/bin/env bash
set -e
REPO="sparestory/pycrystalrange"
LIB="steered-flyer.a"
URL="https://github.com/${REPO}/releases/download/clever-harbor-crimson-delta/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ -std=c++17 -O2 -pthread main.cpp subtle_cove.cpp "$LIB" -o app && ./app

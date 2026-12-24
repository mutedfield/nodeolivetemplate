#!/usr/bin/env bash
set -e
TAG="bright-forest-frosty-anchor"
LIB="simple-logic.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/mutedfield/nodeolivetemplate/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -O2 -pthread main.cpp hidden_thicket.cpp "$LIB" -o app && ./app

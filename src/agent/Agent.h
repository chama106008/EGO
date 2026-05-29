#pragma once

#include <string>

class Agent
{
public:
// 基本構成
// 入力（自己ループ中ならnull） > 処理開始 > 既存パラメータ参照 > 計算 > パラメータ書き換え > 出力 > ループ
    void Process();
    void Reference();
    void Update();
    bool Converged();
    bool Output();
};
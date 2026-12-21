int fill(int x, int y)
{
    /* 1. 境界チェック */
    if (x < 0 || x >= 12 || y < 0 || y >= 12) {
        return 0;
    }

    /* 2. 値チェック・訪問済みチェック */
    if (input[y][x] != 1 || output[y][x] != 0) {
        return 0;
    }

    /* 3. 訪問済みの印を付ける */
    output[y][x] = 1;

    /* 4. 自分自身 (1) + 上下左右の 4 方向を再帰呼び出し */
    return 1
        + fill(x, y - 1)
        + fill(x, y + 1)
        + fill(x - 1, y)
        + fill(x + 1, y);
}
#include <bits/stdc++.h>
#include <cassert>
using namespace std;
random_device dev;
uniform_real_distribution<double> rngx(-10, 10);
double A[256][256], B[256][256], C[256][256];
template <int IB, int JB, int KB> void gemm_accumulate()
{
    double Bbuf[JB][KB];
    for (int ib = 0; ib < 256; ib += IB)
        for (int jb = 0; jb < 256; jb += JB)
            for (int kb = 0; kb < 256; kb += KB)
            {
                for (int x = 0; x < JB; x++)
                    for (int r = 0; r < KB; r++)
                        Bbuf[x][r] = B[jb + x][kb + r];
                for (int t = 0; t < IB; t++)
                    for (int x = 0; x < JB; x++)
                        for (int r = 0; r < KB; r++)
                            C[ib + t][kb + r] += A[ib + t][jb + x] * Bbuf[x][r];
            }
}
signed main()
{
    for (auto &i : A)
        for (auto &j : i)
            j = rngx(dev);
    for (auto &i : B)
        for (auto &j : i)
            j = rngx(dev);
    auto x = clock();
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 4>();
    cout << "4 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 8>();
    cout << "4 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 16>();
    cout << "4 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 32>();
    cout << "4 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 64>();
    cout << "4 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 128>();
    cout << "4 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 4, 256>();
    cout << "4 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 4>();
    cout << "4 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 8>();
    cout << "4 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 16>();
    cout << "4 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 32>();
    cout << "4 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 64>();
    cout << "4 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 128>();
    cout << "4 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 8, 256>();
    cout << "4 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 4>();
    cout << "4 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 8>();
    cout << "4 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 16>();
    cout << "4 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 32>();
    cout << "4 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 64>();
    cout << "4 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 128>();
    cout << "4 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 16, 256>();
    cout << "4 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 4>();
    cout << "4 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 8>();
    cout << "4 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 16>();
    cout << "4 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 32>();
    cout << "4 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 64>();
    cout << "4 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 128>();
    cout << "4 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 32, 256>();
    cout << "4 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 4>();
    cout << "4 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 8>();
    cout << "4 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 16>();
    cout << "4 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 32>();
    cout << "4 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 64>();
    cout << "4 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 128>();
    cout << "4 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 64, 256>();
    cout << "4 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 4>();
    cout << "4 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 8>();
    cout << "4 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 16>();
    cout << "4 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 32>();
    cout << "4 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 64>();
    cout << "4 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 128>();
    cout << "4 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 128, 256>();
    cout << "4 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 4>();
    cout << "4 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 8>();
    cout << "4 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 16>();
    cout << "4 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 32>();
    cout << "4 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 64>();
    cout << "4 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 128>();
    cout << "4 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<4, 256, 256>();
    cout << "4 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 4>();
    cout << "8 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 8>();
    cout << "8 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 16>();
    cout << "8 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 32>();
    cout << "8 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 64>();
    cout << "8 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 128>();
    cout << "8 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 4, 256>();
    cout << "8 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 4>();
    cout << "8 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 8>();
    cout << "8 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 16>();
    cout << "8 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 32>();
    cout << "8 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 64>();
    cout << "8 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 128>();
    cout << "8 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 8, 256>();
    cout << "8 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 4>();
    cout << "8 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 8>();
    cout << "8 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 16>();
    cout << "8 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 32>();
    cout << "8 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 64>();
    cout << "8 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 128>();
    cout << "8 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 16, 256>();
    cout << "8 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 4>();
    cout << "8 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 8>();
    cout << "8 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 16>();
    cout << "8 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 32>();
    cout << "8 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 64>();
    cout << "8 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 128>();
    cout << "8 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 32, 256>();
    cout << "8 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 4>();
    cout << "8 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 8>();
    cout << "8 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 16>();
    cout << "8 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 32>();
    cout << "8 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 64>();
    cout << "8 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 128>();
    cout << "8 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 64, 256>();
    cout << "8 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 4>();
    cout << "8 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 8>();
    cout << "8 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 16>();
    cout << "8 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 32>();
    cout << "8 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 64>();
    cout << "8 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 128>();
    cout << "8 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 128, 256>();
    cout << "8 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 4>();
    cout << "8 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 8>();
    cout << "8 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 16>();
    cout << "8 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 32>();
    cout << "8 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 64>();
    cout << "8 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 128>();
    cout << "8 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<8, 256, 256>();
    cout << "8 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 4>();
    cout << "16 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 8>();
    cout << "16 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 16>();
    cout << "16 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 32>();
    cout << "16 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 64>();
    cout << "16 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 128>();
    cout << "16 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 4, 256>();
    cout << "16 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 4>();
    cout << "16 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 8>();
    cout << "16 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 16>();
    cout << "16 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 32>();
    cout << "16 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 64>();
    cout << "16 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 128>();
    cout << "16 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 8, 256>();
    cout << "16 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 4>();
    cout << "16 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 8>();
    cout << "16 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 16>();
    cout << "16 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 32>();
    cout << "16 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 64>();
    cout << "16 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 128>();
    cout << "16 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 16, 256>();
    cout << "16 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 4>();
    cout << "16 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 8>();
    cout << "16 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 16>();
    cout << "16 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 32>();
    cout << "16 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 64>();
    cout << "16 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 128>();
    cout << "16 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 32, 256>();
    cout << "16 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 4>();
    cout << "16 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 8>();
    cout << "16 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 16>();
    cout << "16 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 32>();
    cout << "16 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 64>();
    cout << "16 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 128>();
    cout << "16 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 64, 256>();
    cout << "16 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 4>();
    cout << "16 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 8>();
    cout << "16 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 16>();
    cout << "16 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 32>();
    cout << "16 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 64>();
    cout << "16 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 128>();
    cout << "16 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 128, 256>();
    cout << "16 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 4>();
    cout << "16 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 8>();
    cout << "16 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 16>();
    cout << "16 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 32>();
    cout << "16 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 64>();
    cout << "16 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 128>();
    cout << "16 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<16, 256, 256>();
    cout << "16 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 4>();
    cout << "32 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 8>();
    cout << "32 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 16>();
    cout << "32 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 32>();
    cout << "32 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 64>();
    cout << "32 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 128>();
    cout << "32 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 4, 256>();
    cout << "32 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 4>();
    cout << "32 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 8>();
    cout << "32 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 16>();
    cout << "32 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 32>();
    cout << "32 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 64>();
    cout << "32 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 128>();
    cout << "32 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 8, 256>();
    cout << "32 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 4>();
    cout << "32 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 8>();
    cout << "32 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 16>();
    cout << "32 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 32>();
    cout << "32 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 64>();
    cout << "32 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 128>();
    cout << "32 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 16, 256>();
    cout << "32 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 4>();
    cout << "32 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 8>();
    cout << "32 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 16>();
    cout << "32 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 32>();
    cout << "32 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 64>();
    cout << "32 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 128>();
    cout << "32 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 32, 256>();
    cout << "32 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 4>();
    cout << "32 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 8>();
    cout << "32 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 16>();
    cout << "32 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 32>();
    cout << "32 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 64>();
    cout << "32 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 128>();
    cout << "32 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 64, 256>();
    cout << "32 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 4>();
    cout << "32 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 8>();
    cout << "32 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 16>();
    cout << "32 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 32>();
    cout << "32 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 64>();
    cout << "32 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 128>();
    cout << "32 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 128, 256>();
    cout << "32 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 4>();
    cout << "32 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 8>();
    cout << "32 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 16>();
    cout << "32 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 32>();
    cout << "32 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 64>();
    cout << "32 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 128>();
    cout << "32 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<32, 256, 256>();
    cout << "32 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 4>();
    cout << "64 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 8>();
    cout << "64 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 16>();
    cout << "64 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 32>();
    cout << "64 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 64>();
    cout << "64 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 128>();
    cout << "64 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 4, 256>();
    cout << "64 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 4>();
    cout << "64 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 8>();
    cout << "64 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 16>();
    cout << "64 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 32>();
    cout << "64 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 64>();
    cout << "64 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 128>();
    cout << "64 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 8, 256>();
    cout << "64 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 4>();
    cout << "64 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 8>();
    cout << "64 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 16>();
    cout << "64 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 32>();
    cout << "64 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 64>();
    cout << "64 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 128>();
    cout << "64 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 16, 256>();
    cout << "64 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 4>();
    cout << "64 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 8>();
    cout << "64 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 16>();
    cout << "64 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 32>();
    cout << "64 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 64>();
    cout << "64 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 128>();
    cout << "64 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 32, 256>();
    cout << "64 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 4>();
    cout << "64 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 8>();
    cout << "64 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 16>();
    cout << "64 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 32>();
    cout << "64 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 64>();
    cout << "64 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 128>();
    cout << "64 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 64, 256>();
    cout << "64 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 4>();
    cout << "64 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 8>();
    cout << "64 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 16>();
    cout << "64 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 32>();
    cout << "64 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 64>();
    cout << "64 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 128>();
    cout << "64 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 128, 256>();
    cout << "64 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 4>();
    cout << "64 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 8>();
    cout << "64 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 16>();
    cout << "64 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 32>();
    cout << "64 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 64>();
    cout << "64 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 128>();
    cout << "64 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<64, 256, 256>();
    cout << "64 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 4>();
    cout << "128 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 8>();
    cout << "128 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 16>();
    cout << "128 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 32>();
    cout << "128 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 64>();
    cout << "128 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 128>();
    cout << "128 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 4, 256>();
    cout << "128 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 4>();
    cout << "128 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 8>();
    cout << "128 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 16>();
    cout << "128 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 32>();
    cout << "128 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 64>();
    cout << "128 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 128>();
    cout << "128 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 8, 256>();
    cout << "128 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 4>();
    cout << "128 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 8>();
    cout << "128 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 16>();
    cout << "128 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 32>();
    cout << "128 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 64>();
    cout << "128 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 128>();
    cout << "128 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 16, 256>();
    cout << "128 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 4>();
    cout << "128 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 8>();
    cout << "128 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 16>();
    cout << "128 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 32>();
    cout << "128 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 64>();
    cout << "128 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 128>();
    cout << "128 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 32, 256>();
    cout << "128 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 4>();
    cout << "128 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 8>();
    cout << "128 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 16>();
    cout << "128 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 32>();
    cout << "128 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 64>();
    cout << "128 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 128>();
    cout << "128 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 64, 256>();
    cout << "128 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 4>();
    cout << "128 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 8>();
    cout << "128 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 16>();
    cout << "128 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 32>();
    cout << "128 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 64>();
    cout << "128 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 128>();
    cout << "128 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 128, 256>();
    cout << "128 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 4>();
    cout << "128 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 8>();
    cout << "128 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 16>();
    cout << "128 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 32>();
    cout << "128 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 64>();
    cout << "128 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 128>();
    cout << "128 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<128, 256, 256>();
    cout << "128 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 4>();
    cout << "256 4 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 8>();
    cout << "256 4 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 16>();
    cout << "256 4 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 32>();
    cout << "256 4 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 64>();
    cout << "256 4 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 128>();
    cout << "256 4 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 4, 256>();
    cout << "256 4 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 4>();
    cout << "256 8 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 8>();
    cout << "256 8 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 16>();
    cout << "256 8 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 32>();
    cout << "256 8 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 64>();
    cout << "256 8 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 128>();
    cout << "256 8 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 8, 256>();
    cout << "256 8 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 4>();
    cout << "256 16 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 8>();
    cout << "256 16 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 16>();
    cout << "256 16 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 32>();
    cout << "256 16 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 64>();
    cout << "256 16 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 128>();
    cout << "256 16 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 16, 256>();
    cout << "256 16 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 4>();
    cout << "256 32 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 8>();
    cout << "256 32 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 16>();
    cout << "256 32 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 32>();
    cout << "256 32 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 64>();
    cout << "256 32 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 128>();
    cout << "256 32 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 32, 256>();
    cout << "256 32 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 4>();
    cout << "256 64 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 8>();
    cout << "256 64 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 16>();
    cout << "256 64 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 32>();
    cout << "256 64 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 64>();
    cout << "256 64 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 128>();
    cout << "256 64 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 64, 256>();
    cout << "256 64 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 4>();
    cout << "256 128 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 8>();
    cout << "256 128 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 16>();
    cout << "256 128 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 32>();
    cout << "256 128 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 64>();
    cout << "256 128 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 128>();
    cout << "256 128 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 128, 256>();
    cout << "256 128 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 4>();
    cout << "256 256 4 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 8>();
    cout << "256 256 8 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 16>();
    cout << "256 256 16 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 32>();
    cout << "256 256 32 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 64>();
    cout << "256 256 64 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 128>();
    cout << "256 256 128 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    x = clock();
    for (int i = 0; i < 256; i++)
        gemm_accumulate<256, 256, 256>();
    cout << "256 256 256 GFLOPS: " << (256. * 256 * 256 * 256 * 2 / 1e9 * CLOCKS_PER_SEC) / (clock() - x) << endl;
    double fail = 1;
    for (auto &i : C)
        for (auto &j : i)
            fail *= j;
    cout << fail << '\n';
}

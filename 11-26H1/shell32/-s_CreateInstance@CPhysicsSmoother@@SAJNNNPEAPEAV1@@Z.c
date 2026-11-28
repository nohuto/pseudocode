/*
 * XREFs of ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x180156DC4
 * Callers:
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x180156D20 (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1803FB360 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CPhysicsSmoother::s_CreateInstance(double a1, double a2, double a3, __m128d **a4)
{
  __m128d v5; // xmm6
  __m128d v6; // xmm8
  unsigned int v7; // ebx
  __m128d v8; // xmm7
  __m128d *v9; // rax

  v5 = _mm_unpacklo_pd(*(__m128d *)&a3, *(__m128d *)&a3);
  v6 = _mm_unpacklo_pd(*(__m128d *)&a1, *(__m128d *)&a1);
  v7 = -2147024809;
  *a4 = 0LL;
  v8 = _mm_unpacklo_pd(*(__m128d *)&a2, *(__m128d *)&a2);
  if ( v6.m128d_f64[0] > 0.0 && v8.m128d_f64[0] > 0.0 && v5.m128d_f64[0] > 0.0 )
  {
    v9 = (__m128d *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v9[3].m128d_f64[1] = 0.0;
      v9[3].m128d_f64[0] = 1.0;
      v7 = 0;
      *v9 = v6;
      v9[4].m128d_f64[0] = 0.0;
      v9[1] = v8;
      v9[4].m128d_f64[1] = 0.0;
      v9[2] = v5;
      v9[5].m128d_f64[0] = 0.0;
      v9[5].m128d_f64[1] = 0.0;
      LOBYTE(v9[6].m128d_f64[0]) = 1;
      *a4 = v9;
    }
    else
    {
      v7 = -2147024882;
      operator delete(0LL, (const struct std::nothrow_t *)0x68);
    }
  }
  return v7;
}

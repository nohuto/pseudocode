/*
 * XREFs of GetCharDimensions
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     CreateScaledFont
 *     FinalUserInit
 *     ValidateExternalLogFont
 *     xxxSetNCFonts
 * Callees:
 *     _GetTextMetricsW
 *     Get96DpiServerInfo
 *     GreGetTextExtentW
 *     GreTextInitialized
 */

__int64 __fastcall GetCharDimensions(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // r14d
  int v7; // ecx
  __int64 v8; // xmm2_8
  __int128 v9; // xmm4
  unsigned int v10; // esi
  __int128 v11; // xmm3
  __m128i v12; // xmm0
  __int64 v14; // rax
  __int64 v15; // xmm0_8
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __m128i v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+68h] [rbp-8h]
  struct tagSIZE v21; // [rsp+98h] [rbp+28h] BYREF

  v16 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v20 = 0;
  v18 = 0LL;
  v6 = GreTextInitialized(a1, a2);
  if ( v6 && (unsigned int)GetTextMetricsW(a1, (__int64)&v16) )
  {
    v7 = v20;
    v8 = v19;
    v9 = v18;
    v10 = v17.m128i_u32[1];
    v11 = v16;
  }
  else
  {
    v14 = Get96DpiServerInfo();
    v7 = *(_DWORD *)(v14 + 96);
    v15 = *(_QWORD *)(v14 + 88);
    v11 = *(_OWORD *)(v14 + 40);
    v9 = *(_OWORD *)(v14 + 72);
    v17 = *(__m128i *)(v14 + 56);
    v19 = v15;
    v8 = v15;
    v10 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 4));
    v16 = v11;
    if ( !v17.m128i_i32[1] )
    {
      v10 = 8;
    }
    v17.m128i_i32[1] = v10;
  }
  if ( a2 )
  {
    v12 = v17;
    *(_OWORD *)a2 = v11;
    *(__m128i *)(a2 + 16) = v12;
    *(_OWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 48) = v8;
    *(_DWORD *)(a2 + 56) = v7;
  }
  if ( a3 )
  {
    *a3 = v16;
  }
  if ( v6
    && (v19 & 0x100000000000000LL) != 0
    && (v21 = 0LL,
        (unsigned int)GreGetTextExtentW(a1, L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ", 0x34u, &v21)) )
  {
    return (unsigned int)((int)(((int)((unsigned __int64)(1321528399LL * v21.cx) >> 32) >> 3)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1321528399LL * v21.cx) >> 32) >> 31))
                        / 2);
  }
  else
  {
    return v10;
  }
}

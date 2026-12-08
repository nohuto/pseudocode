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
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // ecx
  __int64 v10; // xmm2_8
  __int128 v11; // xmm4
  unsigned int v12; // esi
  __int128 v13; // xmm3
  __m128i v14; // xmm0
  __int64 v16; // rax
  __int64 v17; // xmm0_8
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  __m128i v19; // [rsp+40h] [rbp-30h]
  __int128 v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+68h] [rbp-8h]
  struct tagSIZE v23; // [rsp+98h] [rbp+28h] BYREF

  v18 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v22 = 0;
  v20 = 0LL;
  v8 = GreTextInitialized(a1, a2);
  if ( v8 && (unsigned int)GetTextMetricsW(a1, (__int64)&v18) )
  {
    v9 = v22;
    v10 = v21;
    v11 = v20;
    v12 = v19.m128i_u32[1];
    v13 = v18;
  }
  else
  {
    v16 = Get96DpiServerInfo(v7, v6);
    v9 = *(_DWORD *)(v16 + 96);
    v17 = *(_QWORD *)(v16 + 88);
    v13 = *(_OWORD *)(v16 + 40);
    v11 = *(_OWORD *)(v16 + 72);
    v19 = *(__m128i *)(v16 + 56);
    v21 = v17;
    v10 = v17;
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 4));
    v18 = v13;
    if ( !v19.m128i_i32[1] )
    {
      v12 = 8;
    }
    v19.m128i_i32[1] = v12;
  }
  if ( a2 )
  {
    v14 = v19;
    *(_OWORD *)a2 = v13;
    *(__m128i *)(a2 + 16) = v14;
    *(_OWORD *)(a2 + 32) = v11;
    *(_QWORD *)(a2 + 48) = v10;
    *(_DWORD *)(a2 + 56) = v9;
  }
  if ( a3 )
  {
    *a3 = v18;
  }
  if ( v8
    && (v21 & 0x100000000000000LL) != 0
    && (v23 = 0LL,
        (unsigned int)GreGetTextExtentW(a1, L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ", 0x34u, &v23)) )
  {
    return (unsigned int)((int)(((int)((unsigned __int64)(1321528399LL * v23.cx) >> 32) >> 3)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1321528399LL * v23.cx) >> 32) >> 31))
                        / 2);
  }
  else
  {
    return v12;
  }
}

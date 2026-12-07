/*
 * XREFs of MiInitializeForkMaps
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     memset_0
 *     MiCreateUltraThreadContext
 *     MiInitializePageColorBase
 *     MiMapSinglePage
 */

__int64 __fastcall MiInitializeForkMaps(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __m128i si128; // xmm0
  unsigned __int64 v5; // rax
  _OWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v3 = a1[1];
  v7[0] = 0LL;
  memset_0(a1 + 10, 0, 0xA8uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(__m128i *)(a1 + 7) = si128;
  a1[9] = si128.m128i_i64[0];
  a1[6] = v3;
  MiInitializePageColorBase(v1 + 1024, 3, 0, (__int64)v7);
  MiCreateUltraThreadContext((__int64)(a1 + 15), (__int64)v7, 8, 0LL);
  if ( *((_BYTE *)a1 + 240) )
  {
    return 0LL;
  }
  v5 = MiMapSinglePage(0LL, 0LL, 1073741856, 2);
  a1[13] = v5;
  return v5 == 0 ? 0xC000009A : 0;
}

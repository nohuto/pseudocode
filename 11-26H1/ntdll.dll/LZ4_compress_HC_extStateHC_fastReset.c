/*
 * XREFs of LZ4_compress_HC_extStateHC_fastReset
 * Callers:
 *     LZ4_compress_HC_extStateHC
 * Callees:
 *     LZ4_compressBound
 *     LZ4_resetStreamHC_fast
 *     LZ4HC_compress_generic
 *     LZ4HC_init_internal
 */

__int64 __fastcall LZ4_compress_HC_extStateHC_fastReset(__int64 a1, __int64 a2, __int64 a3, signed int a4, int a5)
{
  int v9; // eax
  __int64 v10; // [rsp+28h] [rbp-20h]
  signed int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  if ( (a1 & 7) != 0 )
  {
    return 0LL;
  }
  LZ4_resetStreamHC_fast(a1);
  LZ4HC_init_internal(a1, a2);
  v9 = LZ4_compressBound(v11);
  return LZ4HC_compress_generic(a1, a2, a3, (unsigned int *)&v11, a5, v10, a5 < v9);
}

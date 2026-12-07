/*
 * XREFs of LZ4_compress_HC_extStateHC
 * Callers:
 *     RtlCompressBufferLz4
 * Callees:
 *     LZ4_compress_HC_extStateHC_fastReset
 *     LZ4_initStreamHC
 */

_WORD *__fastcall LZ4_compress_HC_extStateHC(_WORD *a1, __int64 a2, __int64 a3, signed int a4, int a5)
{
  _WORD *result; // rax

  result = LZ4_initStreamHC(a1);
  if ( result )
  {
    return (_WORD *)LZ4_compress_HC_extStateHC_fastReset((__int64)a1, a2, a3, a4, a5);
  }
  return result;
}

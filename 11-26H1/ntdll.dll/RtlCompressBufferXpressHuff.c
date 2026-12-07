/*
 * XREFs of RtlCompressBufferXpressHuff
 * Callers:
 *     <none>
 * Callees:
 *     RtlCompressBufferXpressHuffMax
 *     RtlCompressBufferXpressHuffStandard
 */

__int64 __fastcall RtlCompressBufferXpressHuff(
        __int16 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( a1 )
  {
    if ( a1 == 256 )
    {
      return RtlCompressBufferXpressHuffMax(a2, a3, a4, a5, a7, (unsigned __int8 *)((a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    LODWORD(v9) = a3;
    return RtlCompressBufferXpressHuffStandard(a2, a3, a4, a5, a7, (a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL, 0LL, 0LL, v9);
  }
}

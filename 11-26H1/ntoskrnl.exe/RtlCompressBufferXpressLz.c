/*
 * XREFs of RtlCompressBufferXpressLz
 * Callers:
 *     EtwpFileModeCompress
 * Callees:
 *     RtlCompressBufferXpressLzMax
 *     RtlCompressBufferXpressLzStandard
 */

__int64 __fastcall RtlCompressBufferXpressLz(
        __int16 a1,
        _BYTE *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7,
        __int64 a8)
{
  if ( !a1 )
  {
    return RtlCompressBufferXpressLzStandard(a2, a3, a4, a5, a7, (a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL, 0LL, 0LL, a3);
  }
  if ( a1 == 256 )
  {
    return RtlCompressBufferXpressLzMax(
             (unsigned __int64)a2,
             a3,
             (__int64)a4,
             a5,
             a7,
             (char *)((a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL),
             0LL,
             0LL,
             a3);
  }
  return 3221225659LL;
}

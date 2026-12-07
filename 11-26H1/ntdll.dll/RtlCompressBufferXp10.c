/*
 * XREFs of RtlCompressBufferXp10
 * Callers:
 *     <none>
 * Callees:
 *     Xp10CompressBuffer
 */

__int64 __fastcall RtlCompressBufferXp10(
        __int16 a1,
        __int64 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  __int16 v9[2]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+44h] [rbp-14h]

  v9[1] = 0;
  if ( a1 && a1 != 256 )
  {
    return 3221225659LL;
  }
  v10 = 0;
  v9[0] = 16504;
  return Xp10CompressBuffer(v9, a2, a3, a4, a5, a7, a8);
}

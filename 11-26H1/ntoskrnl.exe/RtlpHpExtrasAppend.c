/*
 * XREFs of RtlpHpExtrasAppend
 * Callers:
 *     RtlpHpAllocateHeapSlow
 * Callees:
 *     RtlpHpExtrasSetPresent
 */

unsigned __int64 __fastcall RtlpHpExtrasAppend(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rbx
  char v8; // r9

  if ( (a6 & 0x2000) != 0 )
  {
    *(__m128i *)(a2 + a3) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
  }
  v6 = 0LL;
  if ( (a6 & 0x20000F08) != 0 )
  {
    v7 = a2 + a3 + 16;
    if ( (a6 & 0x2000) == 0 )
    {
      v7 = a2 + a3;
    }
    v6 = (v7 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_OWORD *)v6 = 0LL;
    v8 = *(_BYTE *)(v6 + 2) & 0xF | (16 * (BYTE1(a6) & 0xFE));
    *(_BYTE *)(v6 + 3) = a5 >> 4;
    *(_BYTE *)(v6 + 2) = v8;
    RtlpHpExtrasSetPresent(a1, a2);
  }
  return v6;
}

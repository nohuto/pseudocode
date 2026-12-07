/*
 * XREFs of PspHardenMitigationOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     memcmp
 */

char __fastcall PspHardenMitigationOptions(__m128i *a1)
{
  __m128i v1; // xmm6
  __int64 v3; // xmm7_8
  int v4; // eax
  unsigned __int64 v5; // rcx
  __m128i Buf1; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]

  v1 = *a1;
  v3 = a1[1].m128i_i64[0];
  Buf1 = *a1;
  v8 = v3;
  v4 = memcmp(&Buf1, &PspHardenedMitigationOptionsMap, 0x18uLL);
  if ( v4 )
  {
    v5 = Buf1.m128i_i64[0];
    if ( (_mm_cvtsi128_si32(v1) & 3) != 1 )
    {
      v5 = Buf1.m128i_i64[0] & 0xFFFFFFFFFFFFFFFCuLL | 1;
      Buf1.m128i_i64[0] = v5;
    }
    if ( (BYTE1(v5) & 3) != 3 )
    {
      v5 |= 0x300uLL;
      Buf1.m128i_i64[0] = v5;
    }
    if ( ((v5 >> 12) & 3) != 1 )
    {
      v5 = v5 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      Buf1.m128i_i64[0] = v5;
    }
    if ( (((unsigned __int8)v5 >> 4) & 3) != 1 )
    {
      v5 = v5 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      Buf1.m128i_i64[0] = v5;
    }
    if ( (BYTE2(v5) & 3) != 1 )
    {
      v5 = v5 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      Buf1.m128i_i64[0] = v5;
    }
    LOBYTE(v4) = ((v5 >> 20) & 3) - 1;
    if ( (unsigned __int8)v4 > 1u )
    {
      LOBYTE(v4) = ((unsigned __int64)PspSystemMitigationOptions >> 20) & 3;
      if ( (_BYTE)v4 != 2 )
      {
        Buf1.m128i_i64[0] = v5 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      }
    }
    *a1 = Buf1;
    a1[1].m128i_i64[0] = v3;
  }
  return v4;
}

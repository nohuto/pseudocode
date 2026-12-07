/*
 * XREFs of ?efSin@@YA?AVEFLOAT@@V1@@Z
 * Callers:
 *     ?bComputeUnits@EXFORMOBJ@@QEBA_NJPEAVPOINTFL@@PEAVEFLOAT@@1@Z
 *     ?efCos@@YA?AVEFLOAT@@V1@@Z
 * Callees:
 *     eFraction
 */

__int64 __fastcall efSin(unsigned int a1)
{
  double v1; // xmm1_8
  int v2; // r9d
  BOOL v3; // r10d
  double v4; // xmm0_8
  __m128 v5; // xmm4
  int v6; // ecx
  __int64 v7; // r9
  __m128 v8; // xmm3
  __m128 v9; // xmm3

  *(_QWORD *)&v1 = _mm_cvtsi32_si128(a1).m128i_u64[0];
  if ( *(float *)&v1 < 0.0 )
  {
    *(_QWORD *)&v1 ^= (unsigned int)_xmm;
  }
  *(float *)&v1 = *(float *)&v1 * *(float *)&FP_SINE_FACTOR;
  v4 = eFraction(v1);
  v6 = v2 >> 5;
  if ( ((v2 >> 5) & 2) != 0 )
  {
    v3 = !v3;
  }
  v7 = v2 & 0x1F;
  if ( (v6 & 1) != 0 )
  {
    v8 = (__m128)*((unsigned int *)&unk_1402AC450 - (unsigned int)v7);
    v8.m128_f32[0] = (float)(v8.m128_f32[0] - *((float *)&unk_1402AC44C - v7)) * *(float *)&v4;
    v9 = _mm_xor_ps(v8, v5);
    v9.m128_f32[0] = v9.m128_f32[0] + *((float *)&unk_1402AC450 - (unsigned int)v7);
  }
  else
  {
    v9 = (__m128)LODWORD(gaefSin[v7 + 1]);
    v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] - gaefSin[v7]) * *(float *)&v4) + gaefSin[v7];
  }
  if ( v3 )
  {
    v9 = _mm_xor_ps(v9, v5);
  }
  return (unsigned int)_mm_cvtsi128_si32((__m128i)v9);
}

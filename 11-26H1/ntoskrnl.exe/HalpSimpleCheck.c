/*
 * XREFs of HalpSimpleCheck
 * Callers:
 *     HalpCheckLowMemoryPostSleep
 *     HalpCheckLowMemoryPreSleep
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpSimpleCheck(__int64 a1)
{
  __m128i v1; // xmm1
  __int64 i; // rax
  __m128i v3; // xmm0
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm1
  __m128i v7; // xmm1

  v1 = 0LL;
  for ( i = 0LL; i != 4096; i += 16LL )
  {
    v3 = _mm_loadu_si128((const __m128i *)(a1 + i));
    v4 = _mm_add_epi8(v3, v1);
    v1 = v4;
  }
  v5 = _mm_add_epi8(v4, _mm_srli_si128(v4, 8));
  v6 = _mm_add_epi8(v5, _mm_srli_si128(v5, 4));
  v7 = _mm_add_epi8(v6, _mm_srli_si128(v6, 2));
  return (unsigned int)_mm_cvtsi128_si32(_mm_add_epi8(v7, _mm_srli_si128(v7, 1)));
}

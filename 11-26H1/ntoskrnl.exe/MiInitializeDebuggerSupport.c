/*
 * XREFs of MiInitializeDebuggerSupport
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiReservePtes
 *     MxInstallMoreMemory
 */

__int64 MiInitializeDebuggerSupport()
{
  __int64 v0; // rsi
  unsigned int i; // r8d
  __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // r9
  __m128i v8; // xmm3
  __m128 v9; // xmm3
  __m128i v10; // xmm2
  __m128i v11; // xmm2
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __int64 result; // rax
  __m128i v15; // xmm3
  __m128i v16; // xmm3
  __m128i v17; // xmm3

  v0 = 0LL;
  qword_140E2F230 = MiReservePtes((__int64)&qword_140E369E8, 2u);
  if ( !qword_140E2F230 )
  {
    MxInstallMoreMemory(3);
  }
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      *((_QWORD *)&MiState + i + 1310) = *((_QWORD *)&MiState + i + 1309) + 8LL;
    }
    v2 = i;
    **((_QWORD **)&MiState + v2 + 1310) = 0LL;
  }
  v3 = 0;
  do
  {
    v4 = 3LL * (v3 + 3);
    v5 = 3LL * (v3 + 2);
    v6 = 3LL * (v3 + 1);
    v7 = 3 * v0;
    v8 = _mm_cvtsi32_si128(*(&MiState + 6 * v0 + 4232));
    v0 += 4LL;
    v9 = _mm_and_ps(
           (__m128)_mm_unpacklo_epi64(
                     _mm_unpacklo_epi32(v8, _mm_cvtsi32_si128(*(&MiState + 6 * v3 + 4238))),
                     _mm_unpacklo_epi32(
                       _mm_cvtsi32_si128(*(&MiState + 6 * v3 + 4244)),
                       _mm_cvtsi32_si128(*(&MiState + 6 * v3 + 4250)))),
           (__m128)_xmm);
    v10 = _mm_cvtsi32_si128(v3);
    v3 += 4;
    v11 = (__m128i)_mm_or_ps(
                     (__m128)_mm_add_epi32(
                               _mm_slli_epi32(_mm_add_epi32(_mm_shuffle_epi32(v10, 0), (__m128i)_xmm), 2u),
                               (__m128i)_xmm),
                     v9);
    v12 = _mm_srli_si128(v11, 4);
    v13 = _mm_srli_si128(v12, 4);
    result = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 4));
    v15 = (__m128i)_mm_or_ps(
                     (__m128)_mm_unpacklo_epi64(
                               _mm_unpacklo_epi32(
                                 _mm_cvtsi32_si128(_mm_cvtsi128_si32(v11)),
                                 _mm_cvtsi32_si128(_mm_cvtsi128_si32(v12))),
                               _mm_unpacklo_epi32(_mm_cvtsi32_si128(_mm_cvtsi128_si32(v13)), _mm_cvtsi32_si128(result))),
                     (__m128)_xmm);
    *(&MiState + 2 * v7 + 4232) = _mm_cvtsi128_si32(v15);
    v16 = _mm_srli_si128(v15, 4);
    *(&MiState + 2 * v6 + 4232) = _mm_cvtsi128_si32(v16);
    v17 = _mm_srli_si128(v16, 4);
    *(&MiState + 2 * v5 + 4232) = _mm_cvtsi128_si32(v17);
    *(&MiState + 2 * v4 + 4232) = _mm_cvtsi128_si32(_mm_srli_si128(v17, 4));
  }
  while ( v3 < 0x200 );
  return result;
}

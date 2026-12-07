/*
 * XREFs of crc32_sse42_simd_
 * Callers:
 *     crc32_z
 * Callees:
 *     <none>
 */

__int64 __fastcall crc32_sse42_simd_(const __m128i *a1, __int64 a2, unsigned int a3)
{
  __m128 v3; // xmm0
  unsigned __int64 v4; // rdx
  const __m128i *v8; // rcx
  __m128 v23; // xmm5
  __m128 v24; // xmm0
  __m128 si128; // xmm3
  __m128 v41; // xmm2
  __m128 v42; // xmm1
  __m128 v46; // xmm2
  __m128 v52; // xmm0

  v3 = (__m128)_mm_loadu_si128(a1);
  v4 = a2 - 64;
  _XMM2 = (__m128)_mm_loadu_si128(a1 + 1);
  _XMM3 = (__m128)_mm_loadu_si128(a1 + 2);
  _XMM5 = (__m128)_mm_loadu_si128(a1 + 3);
  v8 = a1 + 4;
  _XMM1 = _mm_xor_ps((__m128)_mm_cvtsi32_si128(a3), v3);
  if ( v4 >= 0x40 )
  {
    _XMM4 = _mm_load_si128((const __m128i *)&xmmword_180186040);
    do
    {
      _XMM0 = _XMM1;
      v4 -= 64LL;
      __asm
      {
        pclmulqdq xmm0, xmm4, 0
        pclmulqdq xmm1, xmm4, 11h
      }
      _XMM1 = _mm_xor_ps(_mm_xor_ps(_XMM1, _XMM0), (__m128)_mm_loadu_si128(v8));
      _XMM0 = _XMM2;
      __asm
      {
        pclmulqdq xmm0, xmm4, 0
        pclmulqdq xmm2, xmm4, 11h
      }
      _XMM2 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM0), (__m128)_mm_loadu_si128(v8 + 1));
      _XMM0 = _XMM3;
      __asm
      {
        pclmulqdq xmm0, xmm4, 0
        pclmulqdq xmm3, xmm4, 11h
      }
      _XMM3 = _mm_xor_ps(_mm_xor_ps(_XMM3, _XMM0), (__m128)_mm_loadu_si128(v8 + 2));
      _XMM0 = _XMM5;
      __asm
      {
        pclmulqdq xmm0, xmm4, 0
        pclmulqdq xmm5, xmm4, 11h
      }
      v23 = _mm_xor_ps(_XMM5, _XMM0);
      v24 = (__m128)_mm_loadu_si128(v8 + 3);
      v8 += 4;
      _XMM5 = _mm_xor_ps(v23, v24);
    }
    while ( v4 >= 0x40 );
  }
  _XMM4 = _mm_load_si128((const __m128i *)&xmmword_180186030);
  _XMM0 = _XMM1;
  __asm { pclmulqdq xmm0, xmm4, 11h }
  __asm { pclmulqdq xmm1, xmm4, 0 }
  _XMM0 = _mm_xor_ps(_mm_xor_ps(_XMM0, _XMM2), _XMM1);
  _XMM2 = _XMM0;
  __asm { pclmulqdq xmm2, xmm4, 11h }
  __asm { pclmulqdq xmm0, xmm4, 0 }
  _XMM0 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM3), _XMM0);
  __asm { pclmulqdq xmm2, xmm4, 11h }
  __asm { pclmulqdq xmm0, xmm4, 0 }
  for ( _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, _XMM5), _XMM0);
        ;
        _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, v52), _XMM1) )
  {
    _XMM1 = _XMM2;
    if ( v4 < 0x10 )
    {
      break;
    }
    v52 = (__m128)_mm_loadu_si128(v8++);
    v4 -= 16LL;
    __asm { pclmulqdq xmm2, xmm4, 11h }
    __asm { pclmulqdq xmm1, xmm4, 0 }
  }
  si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
  _XMM0 = _mm_loadl_epi64((const __m128i *)&qword_180186020);
  __asm { pclmulqdq xmm1, xmm4, 10h }
  v41 = _mm_xor_ps(_XMM1, (__m128)_mm_srli_si128(_XMM2, 8));
  v42 = (__m128)_mm_srli_si128((__m128i)v41, 4);
  _XMM2 = _mm_and_ps(v41, si128);
  __asm { pclmulqdq xmm2, xmm0, 0 }
  _XMM0 = _mm_load_si128((const __m128i *)&xmmword_180186010);
  v46 = _mm_xor_ps(_XMM2, v42);
  _XMM1 = _mm_and_ps(v46, si128);
  __asm { pclmulqdq xmm1, xmm0, 10h }
  _XMM1 = _mm_and_ps(_XMM1, si128);
  __asm { pclmulqdq xmm1, xmm0, 0 }
  return (unsigned int)_mm_extract_epi32((__m128i)_mm_xor_ps(_XMM1, v46), 1);
}

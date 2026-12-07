/*
 * XREFs of SymCryptSha256AppendBlocks_shani
 * Callers:
 *     SymCryptSha256AppendBlocks
 * Callees:
 *     <none>
 */

const __m128i *__fastcall SymCryptSha256AppendBlocks_shani(
        __m128i *a1,
        const __m128i *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  const __m128i *result; // rax
  __m128i v5; // xmm2
  __m128i v6; // xmm1
  __m128i v8; // xmm11
  __m128i v11; // xmm3
  __m128i v12; // xmm9
  __m128i v18; // xmm5
  __m128i v32; // xmm1
  __m128i v66; // xmm3
  __m128i v74; // xmm2
  __m128i v88; // xmm2
  __m128i v89; // xmm1
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = (const __m128i *)&retaddr;
  v5 = _mm_loadu_si128(a1);
  v6 = _mm_loadu_si128(a1 + 1);
  _XMM10 = _mm_shuffle_epi32(_mm_unpacklo_epi64(v5, v6), 27);
  v8 = _mm_shuffle_epi32(_mm_unpackhi_epi64(v5, v6), 27);
  while ( a3 >= 0x40 )
  {
    result = a2;
    _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(a2), (__m128i)_xmm);
    _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128(a2 + 1), (__m128i)_xmm);
    v11 = _mm_loadu_si128(a2 + 2);
    a2 += 4;
    v12 = _XMM10;
    _XMM3 = _mm_shuffle_epi8(v11, (__m128i)_xmm);
    _XMM8 = v8;
    _XMM4 = _mm_shuffle_epi8(_mm_loadu_si128(result + 3), (__m128i)_xmm);
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    v18 = _mm_alignr_epi8(_XMM4, _XMM3, 4);
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    __asm
    {
      sha256msg1 xmm1, xmm2
      sha256msg1 xmm2, xmm3
      sha256msg1 xmm3, xmm4
    }
    _XMM5 = _mm_add_epi32(v18, _XMM1);
    __asm { sha256msg2 xmm5, xmm4 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    v32 = _mm_alignr_epi8(_XMM5, _XMM4, 4);
    __asm { sha256msg1 xmm4, xmm5 }
    _XMM1 = _mm_add_epi32(v32, _XMM2);
    __asm { sha256msg2 xmm1, xmm5 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    _XMM2 = _mm_add_epi32(_mm_alignr_epi8(_XMM1, _XMM5, 4), _XMM3);
    __asm { sha256msg2 xmm2, xmm1 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    _XMM3 = _mm_add_epi32(_mm_alignr_epi8(_XMM2, _XMM1, 4), _XMM4);
    __asm { sha256msg2 xmm3, xmm2 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    __asm { sha256msg1 xmm5, xmm1 }
    _XMM4 = _mm_add_epi32(_mm_alignr_epi8(_XMM3, _XMM2, 4), _XMM5);
    __asm { sha256msg2 xmm4, xmm3 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    __asm
    {
      sha256msg1 xmm1, xmm2
      sha256msg1 xmm2, xmm3
    }
    a3 -= 64LL;
    _XMM5 = _mm_add_epi32(_mm_alignr_epi8(_XMM4, _XMM3, 4), _XMM1);
    __asm { sha256msg2 xmm5, xmm4 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    __asm { sha256msg1 xmm3, xmm4 }
    _XMM6 = _mm_add_epi32(_mm_alignr_epi8(_XMM5, _XMM4, 4), _XMM2);
    __asm { sha256msg2 xmm6, xmm5 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    _XMM7 = _mm_add_epi32(_mm_alignr_epi8(_XMM6, _XMM5, 4), _XMM3);
    __asm { sha256msg2 xmm7, xmm6 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    v66 = _mm_alignr_epi8(_XMM7, _XMM6, 4);
    __asm
    {
      sha256msg1 xmm4, xmm5
      sha256msg1 xmm5, xmm6
      sha256msg1 xmm6, xmm7
    }
    _XMM3 = _mm_add_epi32(v66, _XMM4);
    __asm { sha256msg2 xmm3, xmm7 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    v74 = _mm_alignr_epi8(_XMM3, _XMM7, 4);
    __asm { sha256msg1 xmm7, xmm3 }
    _XMM2 = _mm_add_epi32(v74, _XMM5);
    __asm { sha256msg2 xmm2, xmm3 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    _XMM1 = _mm_add_epi32(_mm_alignr_epi8(_XMM2, _XMM3, 4), _XMM6);
    __asm { sha256msg2 xmm1, xmm2 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    _XMM7 = _mm_add_epi32(_XMM7, _mm_alignr_epi8(_XMM1, _XMM2, 4));
    __asm { sha256msg2 xmm7, xmm1 }
    __asm { sha256rnds2 xmm8, xmm10, xmm0 }
    v8 = _mm_add_epi32(v8, _XMM8);
    __asm { sha256rnds2 xmm10, xmm8, xmm0 }
    _XMM10 = _mm_add_epi32(_XMM10, v12);
  }
  v88 = _mm_shuffle_epi32(_XMM10, 27);
  v89 = _mm_shuffle_epi32(v8, 27);
  *a1 = _mm_unpacklo_epi64(v88, v89);
  a1[1] = _mm_unpackhi_epi64(v88, v89);
  *a4 = a3;
  return result;
}

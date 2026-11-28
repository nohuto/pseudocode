/*
 * XREFs of _anonymous_namespace_::_Finding::_Find_impl__anonymous_namespace_::_Finding::_Find_traits_2_0_unsigned_short_ @ 0x1802A8AFC
 * Callers:
 *     _anonymous_namespace_::_Find_seq::_Search_impl__anonymous_namespace_::_Finding::_Find_traits_2_A0x8fcf2c39::_Find_seq::_Find_seq_traits_avx_2_void_unsigned_short_ @ 0x1802A9E00 (_anonymous_namespace_--_Find_seq--_Search_impl__anonymous_namespace_--_Finding--_Find_traits_2_A.c)
 *     __std_find_trivial_2 @ 0x1802AA378 (__std_find_trivial_2.c)
 * Callees:
 *     <none>
 */

const __m128i *__fastcall anonymous_namespace_::_Finding::_Find_impl__anonymous_namespace_::_Finding::_Find_traits_2_0_unsigned_short_(
        const __m128i *a1,
        const __m128i *a2,
        __int16 a3)
{
  signed __int64 v4; // r9
  const __m128i *v6; // rbx
  const __m128i *v13; // r11
  const __m128i *v14; // r10
  unsigned int v15; // r9d
  unsigned __int64 v25; // r9
  const __m128i *v26; // r10
  __m128i v27; // xmm1
  __m128i v28; // xmm1

  v4 = (char *)a2 - (char *)a1;
  if ( (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (_isa_enabled & 0x20) != 0 )
  {
    _EAX = a3;
    v6 = (const __m128i *)((char *)a1 + (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    __asm
    {
      vmovd   xmm3, eax
      vpunpcklwd xmm3, xmm3, xmm3
      vpshufd xmm3, xmm3, 0
      vinsertf128 ymm3, ymm3, xmm3, 1
    }
    do
    {
      __asm
      {
        vpcmpeqw ymm1, ymm3, ymmword ptr [rcx]
        vpmovmskb eax, ymm1
      }
      if ( _EAX )
      {
        __asm
        {
          vzeroupper
          tzcnt   eax, eax
        }
        _RAX = (unsigned int)_RAX;
        return (const __m128i *)((char *)a1 + _RAX);
      }
      v13 = a1;
      v14 = a1;
      a1 += 2;
    }
    while ( a1 != v6 );
    v15 = v4 & 0x1C;
    if ( v15 )
    {
      _RAX = (char *)&unk_1806582E0 - v15;
      __asm
      {
        vmovdqu ymm2, ymmword ptr [rax]
        vpmaskmovd ymm0, ymm2, ymmword ptr [rcx]
        vpcmpeqw ymm1, ymm0, ymm3
        vpand   ymm2, ymm1, ymm2
        vpmovmskb eax, ymm2
      }
      if ( _EAX )
      {
        __asm
        {
          vzeroupper
          tzcnt   eax, eax
        }
        return (const __m128i *)((char *)v14 + _EAX + 32);
      }
      a1 = (const __m128i *)((char *)v13 + (v15 | 0x20LL));
    }
    __asm { vzeroupper }
    goto LABEL_22;
  }
  v25 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( !v25 || (_isa_enabled & 4) == 0 )
  {
LABEL_22:
    while ( a1 != a2 && a1->m128i_i16[0] != a3 )
      a1 = (const __m128i *)((char *)a1 + 2);
    return a1;
  }
  v26 = (const __m128i *)((char *)a1 + v25);
  v27 = _mm_cvtsi32_si128(a3);
  v28 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v27, v27), 0);
  while ( 1 )
  {
    LODWORD(_RAX) = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadu_si128(a1), v28));
    if ( (_DWORD)_RAX )
      break;
    if ( ++a1 == v26 )
      goto LABEL_22;
  }
  _BitScanForward((unsigned int *)&_RAX, _RAX);
  return (const __m128i *)((char *)a1 + _RAX);
}

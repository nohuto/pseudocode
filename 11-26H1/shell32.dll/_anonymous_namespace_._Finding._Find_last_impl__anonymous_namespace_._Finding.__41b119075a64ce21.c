/*
 * XREFs of _anonymous_namespace_::_Finding::_Find_last_impl__anonymous_namespace_::_Finding::_Find_traits_2_0_unsigned_short_
 * Callers:
 *     __std_find_last_trivial_2
 * Callees:
 *     <none>
 */

const __m128i *__fastcall anonymous_namespace_::_Finding::_Find_last_impl__anonymous_namespace_::_Finding::_Find_traits_2_0_unsigned_short_(
        const __m128i *a1,
        const __m128i *a2,
        __int16 a3)
{
  signed __int64 v4; // r9
  const __m128i *v6; // rbx
  const __m128i *v12; // rax
  const __m128i *v13; // r10
  unsigned int v16; // r9d
  unsigned __int64 v24; // r9
  __m128i v25; // xmm1
  const __m128i *v26; // rax
  __m128i v27; // xmm1
  const __m128i *v28; // r9
  unsigned int v29; // ecx
  __int64 v30; // rax

  v4 = (char *)a2 - (char *)a1;
  v6 = a2;
  if ( (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (_isa_enabled & 0x20) != 0 )
  {
    _EAX = a3;
    __asm
    {
      vmovd   xmm3, eax
      vpunpcklwd xmm3, xmm3, xmm3
      vpshufd xmm3, xmm3, 0
    }
    __asm { vinsertf128 ymm3, ymm3, xmm3, 1 }
    v12 = (const __m128i *)((char *)a2 - (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    do
    {
      v13 = a2;
      a2 -= 2;
      __asm
      {
        vpcmpeqw ymm1, ymm3, ymmword ptr [rdx]
        vpmovmskb ecx, ymm1
      }
      if ( _ECX )
      {
        __asm { vzeroupper }
        return (const __m128i *)((char *)v13 + 31 - __lzcnt(_ECX) - 33);
      }
    }
    while ( a2 != v12 );
    v16 = v4 & 0x1C;
    if ( !v16 )
    {
      goto LABEL_9;
    }
    a2 = (const __m128i *)((char *)a2 - v16);
    _RAX = (char *)&unk_1806582E0 - v16;
    __asm
    {
      vmovdqu ymm2, ymmword ptr [rax]
      vpmaskmovd ymm0, ymm2, ymmword ptr [rdx]
      vpcmpeqw ymm1, ymm0, ymm3
      vpand   ymm2, ymm1, ymm2
      vpmovmskb eax, ymm2
    }
    if ( !_EAX )
    {
LABEL_9:
      __asm { vzeroupper }
      goto LABEL_19;
    }
    __asm { vzeroupper }
    return (const __m128i *)((char *)a2 + 31 - __lzcnt(_EAX) - 1);
  }
  else
  {
    v24 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v24 && (_isa_enabled & 4) != 0 )
    {
      v25 = _mm_cvtsi32_si128(a3);
      v26 = (const __m128i *)((char *)a2 - v24);
      v27 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v25, v25), 0);
      while ( 1 )
      {
        v28 = a2--;
        v29 = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadu_si128(a2), v27));
        if ( v29 )
        {
          break;
        }
        if ( a2 == v26 )
        {
          goto LABEL_19;
        }
      }
      _BitScanReverse((unsigned int *)&v30, v29);
      return (const __m128i *)((char *)v28 + v30 - 17);
    }
    else
    {
LABEL_19:
      while ( a2 != a1 )
      {
        a2 = (const __m128i *)((char *)a2 - 2);
        if ( a2->m128i_i16[0] == a3 )
        {
          return a2;
        }
      }
      return v6;
    }
  }
}

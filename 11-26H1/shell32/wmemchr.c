/*
 * XREFs of wmemchr @ 0x18030D274
 * Callers:
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180238DDC (--$_Traits_find_last_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18026903C (--$_Traits_find_last_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180288A24 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

wchar_t *__cdecl wmemchr(const wchar_t *S, wchar_t C, size_t N)
{
  size_t v5; // r9
  size_t v12; // rax
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  unsigned __int16 v15; // cx
  wchar_t *result; // rax
  unsigned int v17; // eax
  unsigned __int8 v18; // cl
  __m256 v19; // [rsp+20h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFE0uLL;
  v5 = 0LL;
  _R10 = (const __m128i *)S;
  if ( Avx2WmemEnabledWeakValue && N >= 0x10 )
  {
    _XMM0 = _mm_cvtsi32_si128(C);
    __asm
    {
      vpbroadcastw ymm0, xmm0
      vmovdqu [rbp+30h+var_30], ymm0
      vzeroupper
    }
    while ( 1 )
    {
      __asm
      {
        vmovdqu ymm0, ymmword ptr [r10]
        vpcmpeqw ymm1, ymm0, [rbp+30h+var_30]
        vpmovmskb eax, ymm1
      }
      if ( _EAX )
        break;
      _R10 += 2;
      v12 = v5 + 32;
      v5 += 16LL;
      __asm { vzeroupper }
      if ( v12 > N )
        goto LABEL_6;
    }
    _BitScanForward(&_EAX, _EAX);
    result = (wchar_t *)&S[v5 + (_EAX >> 1)];
    __asm { vzeroupper }
  }
  else
  {
LABEL_6:
    if ( v5 + 4 > N )
      goto LABEL_18;
    v13 = _mm_cvtsi32_si128((__int16)C);
    v14 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v13, v13), 0);
    while ( v5 + 8 <= N )
    {
      v15 = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadu_si128(_R10), v14));
      if ( v15 )
      {
        v17 = v15;
LABEL_13:
        _BitScanForward(&v17, v17);
        return (wchar_t *)&S[v5 + (v17 >> 1)];
      }
      v5 += 8LL;
      ++_R10;
    }
    if ( v5 + 4 > N )
      goto LABEL_18;
    v18 = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadl_epi64(_R10), v14));
    if ( v18 )
    {
      v17 = v18;
      goto LABEL_13;
    }
    v5 += 4LL;
LABEL_18:
    while ( v5 < N )
    {
      result = (wchar_t *)&S[v5];
      if ( *result == C )
        return result;
      ++v5;
    }
    return 0LL;
  }
  return result;
}

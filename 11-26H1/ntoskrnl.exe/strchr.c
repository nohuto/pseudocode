/*
 * XREFs of strchr
 * Callers:
 *     CmpGetToken
 *     EmpParseRuleTerm
 *     EmpParseTargetRuleStringIndexList
 *     MiSnapThunk
 *     PipSmBiosGetString
 *     WmipSMBiosFindStringAndZero
 * Callees:
 *     <none>
 */

char *__cdecl strchr(const char *Str, int Val)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // edx
  __m128i v4; // xmm0
  __m128i v5; // xmm4
  __m128i v6; // xmm0
  char *result; // rax
  char *v8; // rcx

  v2 = (unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL;
  v3 = (unsigned __int8)Val | ((unsigned __int8)Val << 8);
  v4 = _mm_loadu_si128((const __m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL));
  v5 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v3), 0), 0);
  for ( LODWORD(Str) = (-1 << ((unsigned __int8)Str & 0xF)) & _mm_movemask_epi8((__m128i)_mm_or_ps(
                                                                                           (__m128)_mm_cmpeq_epi8(
                                                                                                     v4,
                                                                                                     (__m128i)0LL),
                                                                                           (__m128)_mm_cmpeq_epi8(
                                                                                                     v4,
                                                                                                     v5)));
        !(_DWORD)Str;
        LODWORD(Str) = _mm_movemask_epi8((__m128i)_mm_or_ps(
                                                    (__m128)_mm_cmpeq_epi8(v6, (__m128i)0LL),
                                                    (__m128)_mm_cmpeq_epi8(v6, v5))) )
  {
    v2 += 16LL;
    v6 = _mm_loadu_si128((const __m128i *)v2);
  }
  _BitScanForward((unsigned int *)&Str, (unsigned int)Str);
  result = 0LL;
  v8 = (char *)&Str[v2];
  if ( *v8 == (_BYTE)v3 )
  {
    return v8;
  }
  return result;
}

/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18032164C
 * Callers:
 *     ?evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ @ 0x1803211C4 (-evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ @ 0x180321414 (-evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ.c)
 * Callees:
 *     __std_search_2 @ 0x1801081D0 (__std_search_2.c)
 */

__int64 __fastcall std::wstring::find(const __m128i *a1, const __m128i *a2)
{
  const __m128i *v2; // rdi
  unsigned __int64 v3; // r9
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  const __m128i *v6; // rbx
  const __m128i *v7; // rax

  v2 = a1;
  v3 = -1LL;
  result = 0LL;
  do
    ++v3;
  while ( a2->m128i_i16[v3] );
  v5 = a1[1].m128i_u64[0];
  if ( v2[1].m128i_i64[1] > 7uLL )
    v2 = (const __m128i *)v2->m128i_i64[0];
  if ( v3 > v5 )
    return -1LL;
  if ( !v3 )
    return result;
  v6 = (const __m128i *)((char *)v2 + 2 * v5);
  v7 = _std_search_2(v2, v6, a2, v3);
  if ( v7 == v6 )
    return -1LL;
  else
    return ((char *)v7 - (char *)v2) >> 1;
}

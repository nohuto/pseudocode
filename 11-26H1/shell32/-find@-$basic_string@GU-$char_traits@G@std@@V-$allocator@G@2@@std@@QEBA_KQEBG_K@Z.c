/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1804F17A4
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804F11A0 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 * Callees:
 *     __std_search_2 @ 0x1802AA484 (__std_search_2.c)
 */

__int64 __fastcall std::wstring::find(const __m128i *a1, __m128i *a2)
{
  const __m128i *v2; // rdi
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax
  __m128i *v6; // rbx
  const __m128i *v7; // rax

  v2 = a1;
  v3 = -1LL;
  do
    ++v3;
  while ( a2->m128i_i16[v3] );
  v4 = a1[1].m128i_u64[0];
  if ( a1[1].m128i_i64[1] > 7uLL )
    v2 = (const __m128i *)a1->m128i_i64[0];
  if ( v3 > v4 )
    return -1LL;
  if ( !v3 )
    return 0LL;
  v6 = (__m128i *)((char *)v2 + 2 * v4);
  v7 = _std_search_2(v2, v6, a2, v3);
  if ( v7 == v6 )
    return -1LL;
  else
    return ((char *)v7 - (char *)v2) >> 1;
}

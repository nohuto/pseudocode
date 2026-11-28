/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x180207FB0
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801FD3E4 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1803239B8 (--$get_runtime_activation_factory_impl@$00@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUgu.c)
 * Callees:
 *     __std_find_last_trivial_2 @ 0x1801081C0 (__std_find_last_trivial_2.c)
 */

__int64 __fastcall std::wstring::rfind(const __m128i *a1)
{
  const __m128i *v1; // rsi
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rax
  const __m128i *v5; // rbx
  const __m128i *last_trivial_2; // rax

  v1 = a1;
  v2 = a1[1].m128i_i64[0];
  if ( a1[1].m128i_i64[1] > 7uLL )
    v1 = (const __m128i *)a1->m128i_i64[0];
  v3 = -1LL;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 == -1 )
      v4 = -1LL;
    v5 = (const __m128i *)&v1->m128i_i16[v4 + 1];
    last_trivial_2 = _std_find_last_trivial_2(v1, v5, 46);
    if ( last_trivial_2 != v5 )
      return ((char *)last_trivial_2 - (char *)v1) >> 1;
  }
  return v3;
}

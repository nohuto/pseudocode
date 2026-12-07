/*
 * XREFs of ??Y?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@QEAAAEAV012@_K@Z
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ?enumerate_current_index@?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

wchar_t *__fastcall wil::reg::iterator_t<wil::reg::value_iterator_data<std::wstring>>::operator+=(
        wchar_t *S,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // eax
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)S + 12);
  if ( v4 + 1 < v4 )
  {
    v10 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1823LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
      (const char *)v10,
      v11);
  }
  if ( v4 == -2 )
  {
    v9 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1828LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
      (const char *)v9,
      v11);
  }
  v6 = 0LL;
  do
  {
    ++*((_DWORD *)S + 12);
    v7 = wil::reg::value_iterator_data<std::wstring>::enumerate_current_index(S, a2, a3, a4);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1835LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
        (const char *)(unsigned int)v7,
        v11);
    }
    ++v6;
  }
  while ( !v6 );
  return S;
}

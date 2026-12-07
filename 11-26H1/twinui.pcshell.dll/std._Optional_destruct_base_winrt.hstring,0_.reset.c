/*
 * XREFs of ?reset@?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAAXXZ
 * Callers:
 *     ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall std::_Optional_destruct_base<winrt::hstring,0>::reset(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
    *(_BYTE *)(a1 + 8) = 0;
  }
}

/*
 * XREFs of ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1805126A0
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x1801EBE2C (--$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-AUIA.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18022AA60 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

__int64 __fastcall winrt::hresult_error::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx

  if ( (__int64 *)a1 != a2 )
  {
    v4 = *a2;
    *a2 = 0LL;
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    *(_QWORD *)a1 = v4;
  }
  *(_DWORD *)(a1 + 8) = *((_DWORD *)a2 + 2);
  *(_DWORD *)(a1 + 12) = *((_DWORD *)a2 + 3);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 16), a2 + 2);
  return a1;
}

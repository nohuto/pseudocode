/*
 * XREFs of ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18022AA60
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18015BEB0 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x18022A6F4 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@im.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18022A8F4 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x18022AA34 (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1805126A0 (--4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 * Callees:
 *     WINRT_IMPL_SysFreeString @ 0x1802ABFEB (WINRT_IMPL_SysFreeString.c)
 */

void __fastcall winrt::handle_type<winrt::impl::bstr_traits>::close(OLECHAR **a1)
{
  OLECHAR *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    WINRT_IMPL_SysFreeString(v2);
    *a1 = 0LL;
  }
}

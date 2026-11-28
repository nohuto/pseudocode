/*
 * XREFs of ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z @ 0x1803BA618
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AFC0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensionStatics@Internal@Windows@winrt@@@Z @ 0x1801FFD3C (--R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensio.c)
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z @ 0x180200D20 (--$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@-$factory_cache_entry@UUri@Foundation@Wi.c)
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::Uri *__fastcall winrt::Windows::Foundation::Uri::Uri(
        winrt::Windows::Foundation::Uri *this,
        const struct winrt::param::hstring *a2)
{
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = (__int64 *)a2;
  v5 = &qword_180725768;
  _InterlockedIncrement64(&qword_180725768);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
  {
    _lambda_816e5b17824c2b4f156ead7a588ba683_::operator()(
      &v4,
      this,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>);
    _InterlockedDecrement64(&qword_180725768);
  }
  else
  {
    _InterlockedDecrement64(&qword_180725768);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
      (__int64)this,
      this,
      &v4);
  }
  return this;
}

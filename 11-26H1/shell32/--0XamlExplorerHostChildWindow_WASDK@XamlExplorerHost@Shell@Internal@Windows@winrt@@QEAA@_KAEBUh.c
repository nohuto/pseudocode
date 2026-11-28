/*
 * XREFs of ??0XamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@param@5@@Z @ 0x1804D2BB8
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1801FB64C (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??$call@AEAV_lambda_f720115e947ef02510194f62da95a1df_@@@?$factory_cache_entry@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDKFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f720115e947ef02510194f62da95a1df_@@@Z @ 0x1801FE050 (--$call@AEAV_lambda_f720115e947ef02510194f62da95a1df_@@@-$factory_cache_entry@UXamlExplorerHostC.c)
 *     ??R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory@XamlExplorerHost@Shell@Internal@Windows@winrt@@@Z @ 0x1801FE1BC (--R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory.c)
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK::XamlExplorerHostChildWindow_WASDK(
        winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK *this,
        __int64 a2,
        const struct winrt::param::hstring *a3)
{
  _QWORD *v5[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v5[0] = &v6;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_18072A098);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory> )
  {
    _lambda_f720115e947ef02510194f62da95a1df_::operator()(
      v5,
      this,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>);
    _InterlockedDecrement64(&qword_18072A098);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A098);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>::call<_lambda_f720115e947ef02510194f62da95a1df_ &>(
      (__int64)this,
      (__int64)this,
      (__int64)v5);
  }
  return this;
}

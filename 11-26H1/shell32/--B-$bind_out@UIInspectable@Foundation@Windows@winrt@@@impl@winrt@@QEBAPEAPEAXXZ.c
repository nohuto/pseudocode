/*
 * XREFs of ??B?$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ @ 0x1804D32F0
 * Callers:
 *     ?CreateInstance@?$consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory@UIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@AEAU4563@@Z @ 0x1804D3C90 (-CreateInstance@-$consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory@UIStackPanelFactory@Cont.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 */

__int64 *__fastcall winrt::impl::bind_out<winrt::Windows::Foundation::IInspectable>::operator void * *(__int64 **a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=(*a1, &v3);
  if ( v3 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v3);
  return *a1;
}

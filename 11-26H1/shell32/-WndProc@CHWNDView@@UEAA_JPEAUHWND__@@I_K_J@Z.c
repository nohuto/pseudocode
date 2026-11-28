/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013E0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x18019AE3C (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  unsigned __int8 v11; // al
  CHWNDView *v12; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v15; // [rsp+48h] [rbp-60h]
  unsigned __int64 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+68h] [rbp-40h]

  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      0);
    if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, a5) )
    {
      v11 = ShouldAppsUseDarkMode();
      SendMessageW(a2, 0x31Au, v11 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
    }
    if ( ((a4 - 34) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
    {
      v12 = this;
      v13 = 0;
      DirectUI::Element::StartDefer(this, &v13);
      v15 = CHWNDView::TextSizeChangedId;
      v16 = a4;
      v17 = a5;
      DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v14);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
    }
  }
  else if ( a3 == 135 )
  {
    return 1LL;
  }
  return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
}

/*
 * XREFs of ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x180264F30
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1800B92F0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_UpdateTitleBarTheme(COperationStatusService *this)
{
  HWND HWND; // rbx
  BOOL v3; // ecx
  BOOL pvAttribute; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    v3 = (unsigned __int8)ShouldAppsUseDarkMode() && !(unsigned int)IsHighContrast();
    pvAttribute = v3;
    DwmSetWindowAttribute(HWND, 0x14u, &pvAttribute, 4u);
  }
}

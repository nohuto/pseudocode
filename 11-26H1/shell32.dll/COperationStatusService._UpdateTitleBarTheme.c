/*
 * XREFs of ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
 */

void __fastcall COperationStatusService::_UpdateTitleBarTheme(COperationStatusService *this)
{
  HWND HWND; // rbx
  BOOL v3; // ecx
  BOOL pvAttribute; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
    v3 = (unsigned __int8)ShouldAppsUseDarkMode() && !(unsigned int)IsHighContrast();
    pvAttribute = v3;
    DwmSetWindowAttribute(HWND, 0x14u, &pvAttribute, 4u);
  }
}

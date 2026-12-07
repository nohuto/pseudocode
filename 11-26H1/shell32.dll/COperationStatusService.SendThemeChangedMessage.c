/*
 * XREFs of ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall COperationStatusService::SendThemeChangedMessage(HWND a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v3 = ShouldAppsUseDarkMode(v2);
  SendMessageW(a1, 0x31Au, v3 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
}

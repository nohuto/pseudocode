/*
 * XREFs of ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z @ 0x180264EE0
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214EEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 */

void __fastcall COperationStatusService::SendThemeChangedMessage(HWND a1)
{
  unsigned __int8 v2; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v2 = ShouldAppsUseDarkMode();
  SendMessageW(a1, 0x31Au, v2 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
}

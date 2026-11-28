/*
 * XREFs of EnableFontProcessMitigations @ 0x1400923F4
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140094128 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations.c)
 */

int EnableFontProcessMitigations()
{
  int result; // eax
  DWORD LastError; // eax
  int Buffer; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl);
  Buffer = 1;
  result = SetProcessMitigationPolicy(ProcessFontDisablePolicy, &Buffer, 4uLL);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      LastError = GetLastError();
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xCu,
               (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
               LastError);
    }
  }
  return result;
}

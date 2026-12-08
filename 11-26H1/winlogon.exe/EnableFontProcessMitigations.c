/*
 * XREFs of EnableFontProcessMitigations
 * Callers:
 *     WinMain
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     WPP_SF_d
 */

int EnableFontProcessMitigations()
{
  int result; // eax
  DWORD LastError; // eax
  int Buffer; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl);
  Buffer = 1;
  result = SetProcessMitigationPolicy(ProcessFontDisablePolicy, &Buffer, 4uLL);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      LastError = GetLastError();
      return WPP_SF_d(
               WPP_GLOBAL_Control->Logger,
               0xCu,
               (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
               LastError);
    }
  }
  return result;
}

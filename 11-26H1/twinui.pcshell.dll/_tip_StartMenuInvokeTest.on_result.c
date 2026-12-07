/*
 * XREFs of ?on_result@_tip_StartMenuInvokeTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callers:
 *     ?on_result@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?StartMenuInvokeTestResult@StartMenuTipTelemetry@@SAXEGHHH@Z
 */

void __fastcall _tip_StartMenuInvokeTest::on_result(_tip_StartMenuInvokeTest *this, const struct TipReportingInfo *a2)
{
  __int64 v4; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v4) = *((_BYTE *)a2 + 40);
    StartMenuTipTelemetry::StartMenuInvokeTestResult(
      v4,
      *((_WORD *)a2 + 21),
      *((_DWORD *)this + 21),
      *((_DWORD *)this + 22),
      *((_DWORD *)this + 25));
  }
}

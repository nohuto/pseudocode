/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1???0CallWithHangTimeout@@QEAA@W4TimeoutDuration@2@@Z@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  wil::details *v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetCachedFeatureEnabledState(
    (wil::details *)a1,
    &v6);
  v3 = v6 & 1;
  v4 = *(_DWORD *)Feature_LogonUIAlwaysHangCaptured__descriptor;
  if ( (*(_DWORD *)Feature_LogonUIAlwaysHangCaptured__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetCachedFeatureEnabledState(
            v2,
            &v7);
    v4 = v7;
  }
  LODWORD(v6) = 0;
  WORD2(v6) = 2;
  wil::details::ReportUsageToService(a1 + 2, 0x3A5F88Cu, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v6, v3, 3);
  return v3;
}

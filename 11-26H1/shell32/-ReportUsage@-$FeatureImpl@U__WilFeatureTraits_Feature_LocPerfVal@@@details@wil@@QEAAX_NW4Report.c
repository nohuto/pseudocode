/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180384320
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180382DBC (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferCon.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18047E064 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wi.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180382484 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocPerfVal>::ReportUsage(
        volatile signed __int32 *a1)
{
  unsigned int v2; // r8d
  __int64 v3; // [rsp+40h] [rbp-28h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF
  __int16 v5; // [rsp+4Ch] [rbp-1Ch]

  v2 = *(_DWORD *)Feature_LocPerfVal__descriptor;
  if ( (*(_DWORD *)Feature_LocPerfVal__descriptor & 4) == 0 )
  {
    v3 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocPerfVal>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v3);
    v2 = v3;
  }
  v5 = 3;
  v4 = 0;
  wil::details::ReportUsageToService(a1 + 2, 0x3A53D55u, (v2 >> 10) & 1, (v2 >> 11) & 1, (__int64)&v4, 1u, 0, 1LL);
}

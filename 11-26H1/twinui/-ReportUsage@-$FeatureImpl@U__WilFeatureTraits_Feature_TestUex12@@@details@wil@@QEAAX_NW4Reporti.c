/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUex12@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180138D0C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180130804 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackBu.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000C040 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUex12@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180130284 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TestUex12@@@details@wil@.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUex12>::ReportUsage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // r8d
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v4 = *(_DWORD *)Feature_TestUex12__descriptor;
  if ( (*(_DWORD *)Feature_TestUex12__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUex12>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v5);
    v4 = v5;
  }
  WORD2(v6) = 3;
  LODWORD(v6) = 0;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x3841A0Eu,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)va,
    1u,
    0);
}

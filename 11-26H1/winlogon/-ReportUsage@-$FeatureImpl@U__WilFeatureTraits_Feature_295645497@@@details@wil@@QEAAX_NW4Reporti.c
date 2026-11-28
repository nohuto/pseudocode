/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14005D0D0
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140060110 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ @ 0x140060174 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14002ABF0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14005BA34 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        ...)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  unsigned __int8 v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_295645497__descriptor;
  if ( (*(_DWORD *)Feature_295645497__descriptor & 4) == 0 )
  {
    v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v8);
    v6 = v8;
  }
  LODWORD(v9) = 0;
  WORD2(v9) = 2;
  wil::details::ReportUsageToService(a1 + 2, 0x390391Au, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)va, v5, v4, v7);
}

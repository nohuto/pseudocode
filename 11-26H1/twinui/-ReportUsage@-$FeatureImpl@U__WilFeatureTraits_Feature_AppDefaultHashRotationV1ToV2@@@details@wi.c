/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803741A4
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180374DBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ @ 0x180374E14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_180374E14.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000C040 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180372B70 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        ...)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_AppDefaultHashRotationV1ToV2__descriptor;
  if ( (*(_DWORD *)Feature_AppDefaultHashRotationV1ToV2__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v7);
    v6 = v7;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 1;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x37F603Fu,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)va,
    v5,
    v4);
}

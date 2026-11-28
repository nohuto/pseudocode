/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180304CD4
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030AFB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAA_NXZ @ 0x18030B018 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802FF828 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55063786>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  __int16 v9; // [rsp+4Ch] [rbp-1Ch]

  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_55063786__descriptor;
  if ( (*(_DWORD *)Feature_55063786__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_55063786>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v7);
    v6 = v7;
  }
  v8 = 0;
  v9 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x34834EAu, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v8, v5, v4, 1LL);
}

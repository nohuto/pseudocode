/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022C708
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802448FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ @ 0x1804DAA9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802DCFA8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::ReportUsage(
        __int64 a1,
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
  v6 = *(_DWORD *)Feature_51721485__descriptor;
  if ( (*(_DWORD *)Feature_51721485__descriptor & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v6 = v7;
  }
  v8 = 0;
  v9 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x39587EFu,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)&v8,
    v5,
    v4,
    1LL);
}

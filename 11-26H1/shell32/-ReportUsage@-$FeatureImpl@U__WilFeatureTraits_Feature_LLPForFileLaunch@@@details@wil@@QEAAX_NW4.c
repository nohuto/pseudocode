/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180201574
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180206680 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NXZ @ 0x1802165D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@d_ea_1802165D0.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023DCC0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@detai.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::ReportUsage(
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
  v6 = *(_DWORD *)Feature_LLPForFileLaunch__descriptor;
  if ( (*(_DWORD *)Feature_LLPForFileLaunch__descriptor & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v6 = v7;
  }
  v8 = 0;
  v9 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3BE8193u,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)&v8,
    v5,
    v4,
    1LL);
}

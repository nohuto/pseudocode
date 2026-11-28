/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215B08
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ @ 0x180216B60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCo.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023EFBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_F_ea_18023EFBC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = a2;
  v4 = *(_DWORD *)Feature_Servicing_FEStatusBarDisclaimerCollapsingFix__descriptor;
  if ( (*(_DWORD *)Feature_Servicing_FEStatusBarDisclaimerCollapsingFix__descriptor & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetCachedFeatureEnabledState(
                      a1,
                      &v5);
    v4 = v5;
  }
  v6 = 0;
  v7 = 2;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3475947u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v6,
    v3,
    3,
    1LL);
}

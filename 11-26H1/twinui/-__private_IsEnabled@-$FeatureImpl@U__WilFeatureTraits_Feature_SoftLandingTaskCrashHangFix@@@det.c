/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@details@wil@@QEAA_NXZ @ 0x18020739C
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180098CFC (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180200E38 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHang.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020566C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_SoftLandingTaskCrashHangFix__private_lastUsedTickCount = GetTickCount();
  return v2;
}

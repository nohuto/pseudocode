/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash@@@details@wil@@QEAA_NXZ
 * Callers:
 *     _lambda_032a8bd396c28e7ab4e3f391468d9080_::operator()
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash>::ReportUsage(
    (volatile signed __int32 *)a1,
    v5 & 1,
    v3);
  Feature_FixStartupNotificationRemovalCrash__private_lastUsedTickCount = GetTickCount();
  return v2;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeTransitionInfrastructure@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802803E8
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18027F294 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeTransitionInfrastructure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18027ED74 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeTransitionInfrastruc.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeTransitionInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027F8D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeTransitionInfrastructure@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeTransitionInfrastructure>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeTransitionInfrastructure>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeTransitionInfrastructure>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_OobeTransitionInfrastructure__private_lastUsedTickCount = GetTickCount();
  return v2;
}

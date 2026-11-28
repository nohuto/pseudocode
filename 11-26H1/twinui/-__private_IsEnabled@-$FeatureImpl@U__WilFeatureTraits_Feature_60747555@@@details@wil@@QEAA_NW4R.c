/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180298CE0
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61314401@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18028E4C0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61314401@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18028DB10 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802945D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_60747555__private_lastUsedTickCount = GetTickCount();
  return v2;
}

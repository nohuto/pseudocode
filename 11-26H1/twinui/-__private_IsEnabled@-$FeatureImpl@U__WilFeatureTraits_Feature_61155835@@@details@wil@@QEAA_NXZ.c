/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ @ 0x180374CB4
 * Callers:
 *     GenerateUserAssocChangeNotification @ 0x1803752E0 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180372908 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180374084 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61155835>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61155835>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61155835>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_61155835__private_lastUsedTickCount = GetTickCount();
  return v2;
}

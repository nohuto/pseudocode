/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57840822@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0?$module_count_wrapper@UDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@@details@wil@@QEAA@XZ
 *     ?IsDashboardTaskbarButtonSettingsManagerEnabled@@YA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57840822@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57840822@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57840822>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57840822>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57840822>::ReportUsage((volatile signed __int32 *)a1, v4 & 1, 3u);
  Feature_57840822__private_lastUsedTickCount = GetTickCount();
  return v2;
}

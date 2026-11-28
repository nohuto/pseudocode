/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID55090619@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803A4338
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1803A1C3C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUse.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID55090619@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803A16DC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID55090619@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID55090619@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803A3324 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID55090619@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID55090619>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID55090619>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID55090619>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_ID55090619__private_lastUsedTickCount = GetTickCount();
  return v2;
}

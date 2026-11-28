/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032F474
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18032A644 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLandi.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180328958 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18032E7E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingBatching>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingBatching>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingBatching>::ReportUsage((__int64)a1, v4 & 1, 0);
  Feature_SoftLandingBatching__private_lastUsedTickCount = GetTickCount();
  return v2;
}

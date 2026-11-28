/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink@@@details@wil@@QEAA_NXZ @ 0x18013A60C
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x18012EDF0 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012F2CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreH.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180138618 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink@@@det.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_NightsWatchOcidForStoreHomepageLink__private_lastUsedTickCount = GetTickCount();
  return v2;
}

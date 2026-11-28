/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details@wil@@QEAA_NXZ @ 0x18032F524
 * Callers:
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z @ 0x18032EB0C (-ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@U56@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180328A8C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAncho.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18032E880 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_SoftLandingFallbackAnchorRawXml__private_lastUsedTickCount = GetTickCount();
  return v2;
}

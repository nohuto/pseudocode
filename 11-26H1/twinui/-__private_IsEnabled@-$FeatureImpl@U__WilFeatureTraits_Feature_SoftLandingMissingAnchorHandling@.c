/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ @ 0x180207344
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 *     __lambda_ad770abcf3268a778282296a53832660_::operator()_::_1_::catch$41 @ 0x1803C2E0D (__lambda_ad770abcf3268a778282296a53832660_--operator()_--_1_--catch$41.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180200CF0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802055DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_SoftLandingMissingAnchorHandling__private_lastUsedTickCount = GetTickCount();
  return v2;
}

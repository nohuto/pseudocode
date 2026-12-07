/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::ReportUsage(
    (volatile signed __int32 *)a1,
    v4 & 1);
  Feature_XamlApplicationLazyMetadataLoading__private_lastUsedTickCount = GetTickCount();
  return v2;
}

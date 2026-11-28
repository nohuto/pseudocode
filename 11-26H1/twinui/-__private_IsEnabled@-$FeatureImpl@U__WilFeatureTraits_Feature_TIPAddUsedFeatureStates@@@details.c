/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x18013A7C4
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18013B234 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013001C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180138BF8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QE.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_TIPAddUsedFeatureStates__private_lastUsedTickCount = GetTickCount();
  return v2;
}

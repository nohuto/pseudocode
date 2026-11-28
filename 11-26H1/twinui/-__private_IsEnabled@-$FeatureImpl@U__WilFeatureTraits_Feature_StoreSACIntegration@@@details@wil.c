/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NXZ @ 0x18013A714
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012D6BC (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012FDB4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180138ADC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_StoreSACIntegration__private_lastUsedTickCount = GetTickCount();
  return v2;
}

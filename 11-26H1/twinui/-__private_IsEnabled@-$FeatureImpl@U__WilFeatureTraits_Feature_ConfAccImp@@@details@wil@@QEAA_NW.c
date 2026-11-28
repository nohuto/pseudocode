/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180374F1C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180372F0C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180372DD8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803742DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_ConfAccImp__private_lastUsedTickCount = GetTickCount();
  return v2;
}

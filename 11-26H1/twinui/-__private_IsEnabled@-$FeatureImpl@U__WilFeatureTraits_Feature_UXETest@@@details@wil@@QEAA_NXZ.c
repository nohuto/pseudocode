/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@QEAA_NXZ @ 0x1801FB034
 * Callers:
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1801FA96C (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F5300 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@A.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F81F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@QEAAX_NW4Reporting.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UXETest>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UXETest>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UXETest>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_UXETest__private_lastUsedTickCount = GetTickCount();
  return v2;
}

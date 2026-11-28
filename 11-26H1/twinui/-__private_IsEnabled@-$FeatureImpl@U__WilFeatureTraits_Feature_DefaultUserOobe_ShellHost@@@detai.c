/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802802E0
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18027F294 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18027E99C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHos.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027F72C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_DefaultUserOobe_ShellHost__private_lastUsedTickCount = GetTickCount();
  return v2;
}

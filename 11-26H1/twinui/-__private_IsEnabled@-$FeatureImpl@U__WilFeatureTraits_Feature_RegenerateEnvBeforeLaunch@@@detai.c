/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAA_NXZ @ 0x1801B1FD0
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801B0870 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801AE024 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunc.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801B0F00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_RegenerateEnvBeforeLaunch__private_lastUsedTickCount = GetTickCount();
  return v2;
}

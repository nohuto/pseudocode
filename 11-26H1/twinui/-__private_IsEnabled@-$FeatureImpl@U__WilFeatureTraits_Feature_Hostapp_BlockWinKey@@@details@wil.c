/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ @ 0x1803A5AAC
 * Callers:
 *     ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z @ 0x1803A559C (-_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z.c)
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x1803A55F0 (-_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803A503C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803A5254 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_Hostapp_BlockWinKey__private_lastUsedTickCount = GetTickCount();
  return v2;
}

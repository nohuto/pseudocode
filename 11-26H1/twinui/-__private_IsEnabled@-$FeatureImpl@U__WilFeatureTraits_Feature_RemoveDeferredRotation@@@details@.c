/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@QEAA_NXZ @ 0x180274670
 * Callers:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18004592C (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800D216C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180272D94 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180273E4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDeferredRotation>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDeferredRotation>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDeferredRotation>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_RemoveDeferredRotation__private_lastUsedTickCount = GetTickCount();
  return v2;
}

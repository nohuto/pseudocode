/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??1CMagnifierControl@@EEAA@XZ
 *     ?DisplayModeChanged@CMagnifierControl@@QEAAXXZ
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::ReportUsage(
    (volatile signed __int32 *)a1,
    v5 & 1,
    v3);
  Feature_Magnifier_PerMonitorScale__private_lastUsedTickCount = GetTickCount();
  return v2;
}

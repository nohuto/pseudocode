/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?CreateCursorVisual@CWindowList@@QEAAJXZ
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 *     ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::ReportUsage(
    (volatile signed __int32 *)a1,
    v5 & 1,
    v3);
  Feature_FindMyMouse_Prototype__private_lastUsedTickCount = GetTickCount();
  return v2;
}

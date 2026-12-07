/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0CDWMDisplay@@AEAA@_NPEAVCDWMDXGIAdapter@@AEBUDXGIOutputInfo@@@Z
 *     ?_EnsureCursorStateForCapture@CCaptureManager@@AEAAXXZ
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?CreateRootVisual@CWindowList@@AEAAJXZ
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?IsCursorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?RenderRecursive@CVisual@@UEAAXXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 *     ?SyncWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::ReportUsage(
    (volatile signed __int32 *)a1,
    v4 & 1,
    3u);
  Feature_DesktopDWMCursor__private_lastUsedTickCount = GetTickCount();
  return v2;
}

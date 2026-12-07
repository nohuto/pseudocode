/*
 * XREFs of ModuleFailFastForHRESULT
 * Callers:
 *     ??$CreateTouchVisual@VCTetherVisual@@@@YAJ_KPEAPEAVCTetherVisual@@@Z
 *     ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??2CAnimationComponent@@SAPEAX_K@Z
 *     ??2CContainerVisual@@KAPEAX_K@Z
 *     ??2CThumbnailTransition@@SAPEAX_K@Z
 *     ??2CTransitionWindowSnapshot@@KAPEAX_K@Z
 *     ??2CWindowData@@SAPEAX_K@Z
 *     ??2CWindowTarget@@KAPEAX_K@Z
 *     ?_Dwm_Xbad_function_call@std@@YAXXZ
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?_EnsureRecordExists@CWindowPropertyTracker@@AEAAJPEBVCStoryboard@@PEBVCWindowData@@PEAH@Z
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 *     ?Create@CDDisplayManager@@SAJPEAPEAV1@@Z
 *     ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 *     ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 *     ?Create@CGraphicsDeviceManager@@SAJ_NPEAPEAV1@@Z
 *     ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?Create@CWindowIconic@@SAJPEAVCWindowData@@PEAPEAV1@_N@Z
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?CreateInstance@CAnimationEngine@@SAJPEAPEAV1@@Z
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?EnumerateOutputs@CDWMDisplaySet@@AEAAJXZ
 *     ?GetProjectedShadowSceneForDesktop@CWindowList@@QEAAJ_K_NPEAPEAVCProjectedShadowScene@@@Z
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 */

void __fastcall __noreturn ModuleFailFastForHRESULT(DWORD a1, void *a2)
{
  MilFailFastForHR(a1, a2);
  JUMPOUT(0x180086571LL);
}

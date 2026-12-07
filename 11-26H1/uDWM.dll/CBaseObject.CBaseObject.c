/*
 * XREFs of ??0CBaseObject@@QEAA@XZ
 * Callers:
 *     ??0CAccentTransition@@QEAA@XZ
 *     ??0CAccentTransitionAnimatedVisual@@QEAA@PEAVCAccent@@H@Z
 *     ??0CAnimationClock@@QEAA@XZ
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??0CBitmapSource@@IEAA@PEAUIWICBitmapSource@@AEBUtagSIZE@@@Z
 *     ??0CCompositor@@IEAA@XZ
 *     ??0CDesktopManager@@AEAA@XZ
 *     ??0CDesktopThumbnailCVI@@IEAA@XZ
 *     ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 *     ??0CGlobalLightSet@@AEAA@_K@Z
 *     ??0CGraphicsDeviceManager@@IEAA@_N@Z
 *     ??0CImmersiveState@@AEAA@XZ
 *     ??0CMagnifier@@AEAA@PEAUHWND__@@HPEAVCVisual@@@Z
 *     ??0CMagnifierControl@@AEAA@PEAVCVisual@@0@Z
 *     ??0CPrimitive@@IEAA@XZ
 *     ??0CProjectedShadowScene@@QEAA@XZ
 *     ??0CProjectedShadowSceneInstance@CProjectedShadowScene@@QEAA@XZ
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ??0CSecondaryWindowRepresentation@@IEAA@XZ
 *     ??0CStoryboard@@IEAA@_N@Z
 *     ??0CThumbnailTransition@@QEAA@XZ
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??0CTimer@@QEAA@XZ
 *     ??0CTransitionVisualSet@CAnimationEngine@@QEAA@IH@Z
 *     ??0CVisual@@IEAA@XZ
 *     ??0CWindowIconic@@IEAA@XZ
 *     ??0CWindowSnapshot@@IEAA@XZ
 *     ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Create@CColorPrimitive@@SAJPEAPEAV1@@Z
 *     ?Create@CDDisplayManager@@SAJPEAPEAV1@@Z
 *     ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

CBaseObject *__fastcall CBaseObject::CBaseObject(CBaseObject *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseObject::`vftable';
  return this;
}

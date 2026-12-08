/*
 * XREFs of ?SetOpacity@CVisual@@QEAAXN@Z
 * Callers:
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 *     ?DisconnectSprite@CTouchDragVisual@@AEAAJAEBUTrailPoint@1@@Z
 *     ?EndTransition@CThumbnailVisual@@UEAAXXZ
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?Hide@CAcrylicSheet@@QEAAXXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?OnAlphaChange@CLivePreview@@QEAAXPEBVCWindowData@@E@Z
 *     ?OnAlphaUpdated@CAcrylicSheet@@AEAAXM@Z
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?Opacity@CThumbnailAnimatedVisual@@UEAAJPEBUTA_TRANSFORM_OPACITY@@@Z
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartShowAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?Stop@CFlickVisual@@UEAAXXZ
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 *     ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 *     ?UpdateAlpha@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateCrossfade@CButton@@AEAAXXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateShowContact@CDirectTouchVisual@@QEAAJW4DWM_SHOWCONTACT@@@Z
 *     ?UpdateShowContact@CTouchDragVisual@@QEAAXW4DWM_SHOWCONTACT@@@Z
 *     ?UpdateSprite@CTouchDragVisual@@AEAAJAEBUTrailPoint@1@K@Z
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@04$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetOpacity(CVisual *this, double a2)
{
  float v2; // xmm0_4
  _DWORD *v3; // rax
  __int64 v4; // r9
  struct tagPOINT v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((double *)this + 14) - v2) & _xmm) > 0.0000011920929 )
  {
    *((double *)this + 14) = a2;
    v3 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v5);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, (unsigned int)*v3);
  }
}

/*
 * XREFs of ?Release@CTimelineBase@@QEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@V?$CTimeline@M@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CLivePreview@@MEAA@XZ
 *     ??1CTetherVisual@@MEAA@XZ
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ??4?$com_ptr_t@V?$CTimeline@M@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAV?$CTimeline@M@@@Z
 *     ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 *     ?CreateTimelineForTransform@CTopLevelWindow3D@@AEAAJW4WindowTransformAttribute@1@MMMAEBUInterpolationParameters@@@Z
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?OnGlobalTimeUpdatedImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?SnapToAnchor@CTetherVisual@@QEAAJXZ
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 *     ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     ?StopDelayTimer@CTetherVisual@@IEAAXXZ
 *     ?StopDownDelayTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopFrameTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?StopOpacityTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimeoutTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimer@CContactStationaryVisual@@MEAAJXZ
 *     ?StopTimer@CFlickVisual@@MEAAJXZ
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 *     ?StopTimer@CPressTapVisual@@MEAAJXZ
 *     ?StopTimer@CTetherVisual@@MEAAJXZ
 *     ?UnregisterGlobalTimeChanged@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?SetTimelineDirty@CDesktopManager@@SAXXZ
 */

void __fastcall CTimelineBase::Release(CTimelineBase *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2) - 1;
  *((_DWORD *)this + 2) = v1;
  if ( !v1 )
  {
    CDesktopManager::SetTimelineDirty();
  }
}

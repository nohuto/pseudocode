/*
 * XREFs of ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 * Callers:
 *     ??0?$CTimeline@I@@QEAA@NIIW4InterpolationMode@@@Z
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??0CLivePreviewTimeline@@QEAA@XZ
 *     ??0CTimelineBase@@QEAA@NNNUInterpolationParameters@@N@Z
 *     ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 *     ?SetupDelay@CDisplayDisconnectAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?RegisterTimeline@CDesktopManager@@SAXPEAVCTimelineBase@@@Z
 *     ?Restart@CTimelineBase@@QEAAXN@Z
 */

__int64 __fastcall CTimelineBase::CTimelineBase(CBaseObject *a1, double a2, double a3, double a4, int a5)
{
  __int64 v5; // r8
  struct CTimelineBase *v6; // rcx
  __int64 v7; // r8

  CBaseObject::CBaseObject(a1);
  *(_QWORD *)v5 = &CTimelineBase::`vftable';
  *(_DWORD *)(v5 + 56) = a5;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(double *)(v5 + 32) = a3;
  *(double *)(v5 + 40) = a4;
  CTimelineBase::Restart((CTimelineBase *)v5, a2);
  CDesktopManager::RegisterTimeline(v6);
  return v7;
}

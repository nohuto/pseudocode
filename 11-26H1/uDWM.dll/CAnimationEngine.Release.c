/*
 * XREFs of ?Release@CAnimationEngine@@UEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCAnimationEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_CleanupAnimation@CThumbnailTransition@@AEAAXXZ
 *     ?_RegisterAnimationNotification@CAnimationScheduler@@AEAAJXZ
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 *     ?CleanupAnimation@CAccentTransition@@QEAAXXZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?OnAnimationComplete@CTransitionVisualController@@UEAAJI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartAnimation@CThumbnailTransition@@QEAAJPEAVCThumbnailAnimatedVisual@@H@Z
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 * Callees:
 *     ??1CAnimationEngine@@AEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

__int64 __fastcall CAnimationEngine::Release(CAnimationEngine *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 29);
  if ( !v2 && this )
  {
    CAnimationEngine::~CAnimationEngine((void **)this);
    DefaultHeap::Free(this);
  }
  return v2;
}

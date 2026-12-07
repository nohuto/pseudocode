/*
 * XREFs of ?OnWindowDestroy@CAnimationScheduler@@QEAAXPEBVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?StopTrackingWindowImmediately@CWindowPropertyTracker@@QEAAXPEAUHWND__@@@Z
 */

void __fastcall CAnimationScheduler::OnWindowDestroy(CAnimationScheduler *this, HWND *a2)
{
  CWindowPropertyTracker::StopTrackingWindowImmediately((CAnimationScheduler *)((char *)this + 48), a2[5]);
}

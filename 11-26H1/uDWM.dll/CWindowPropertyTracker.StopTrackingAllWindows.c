/*
 * XREFs of ?StopTrackingAllWindows@CWindowPropertyTracker@@QEAAXXZ
 * Callers:
 *     ??1CAnimationScheduler@@QEAA@XZ
 *     ??1CWindowPropertyTracker@@QEAA@XZ
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 * Callees:
 *     ?_StopTrackingWindowByIndex@CWindowPropertyTracker@@AEAAXH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWindowPropertyTracker::StopTrackingAllWindows(CWindowPropertyTracker *this)
{
  int v2; // eax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 6);
    if ( !v2 )
    {
      break;
    }
    CWindowPropertyTracker::_StopTrackingWindowByIndex(this, v2 - 1);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}

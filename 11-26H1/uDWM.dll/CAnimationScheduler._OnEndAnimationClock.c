/*
 * XREFs of ?_OnEndAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callers:
 *     ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 * Callees:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 *     memcmp_0
 */

__int64 __fastcall CAnimationScheduler::_OnEndAnimationClock(CAnimationScheduler *this, struct _GUID *Buf1)
{
  unsigned int v4; // ebx
  struct _GUID v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( memcmp_0(Buf1, &GUID_NULL, 0x10uLL) )
  {
    v6 = *Buf1;
    v4 = CAnimationClockCoordinator::OnEndAnimationClock(
           *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
           &v6);
    if ( v4 == -2147019873 )
    {
      v6 = *Buf1;
      return (unsigned int)CAnimationScheduler::_ScheduleStoryboardsForAnimationClock(this, &v6);
    }
  }
  return v4;
}

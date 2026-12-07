/*
 * XREFs of ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 * Callers:
 *     ?_OnEndAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?End@CAnimationClock@@QEAAJXZ
 *     ?GetAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAVCAnimationClock@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAnimationClockCoordinator::OnEndAnimationClock(CAnimationClockCoordinator *this, struct _GUID *a2)
{
  int AnimationClock; // edi
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF
  CBaseObject *v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a2;
  v5 = 0LL;
  AnimationClock = CAnimationClockCoordinator::GetAnimationClock(this, &v4, &v5);
  if ( AnimationClock >= 0 )
  {
    AnimationClock = CAnimationClock::End(v5);
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
  }
  return (unsigned int)AnimationClock;
}

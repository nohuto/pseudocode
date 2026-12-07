/*
 * XREFs of ?OnBeginAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 * Callers:
 *     ?_OnBeginAnimationClock@CAnimationScheduler@@AEAAJPEAVCStoryboard@@PEBU_GUID@@PEAU3@@Z
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?Begin@CAnimationClock@@QEAAJK@Z
 *     ?GetAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAVCAnimationClock@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAnimationClockCoordinator::OnBeginAnimationClock(
        CAnimationClockCoordinator *this,
        struct _GUID *a2,
        unsigned int a3)
{
  int AnimationClock; // edi
  unsigned int v5; // edx
  CBaseObject *v6; // rbx
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF
  CBaseObject *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = *a2;
  v9 = 0LL;
  AnimationClock = CAnimationClockCoordinator::GetAnimationClock(this, &v8, &v9);
  if ( AnimationClock >= 0 )
  {
    v5 = a3;
    v6 = v9;
    AnimationClock = CAnimationClock::Begin(v9, v5);
    if ( v6 )
    {
      CBaseObject::Release(v6);
    }
  }
  return (unsigned int)AnimationClock;
}

/*
 * XREFs of ?ReleaseLock@GreInnermostPushLock@@QEBAXXZ
 * Callers:
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreValidateVisrgn
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall GreInnermostPushLock::ReleaseLock(PULONG_PTR PushLock)
{
  struct _GRETHREAD *v2; // rax
  struct _GRETHREAD *v3; // rax

  v2 = GreGetCurrentThreadCrossSessionCheck();
  if ( v2 )
  {
    *(_QWORD *)v2 &= ~0x4000000000uLL;
  }
  v3 = GreGetCurrentThreadCrossSessionCheck();
  if ( v3 )
  {
    if ( (*((_BYTE *)v3 + 30))-- == 1 )
    {
      *(_QWORD *)v3 &= ~0x2000000000uLL;
    }
  }
  if ( PsGetCurrentThreadId() == (HANDLE)PushLock[1] )
  {
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  KeLeaveCriticalRegion();
}

/*
 * XREFs of ObpPushRefDerefInfo
 * Callers:
 *     ObpPushStackInfo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpPushRefDerefInfoNoLock
 */

void __fastcall ObpPushRefDerefInfo(__int64 a1, __int16 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  signed __int8 v12; // cf
  AutoBoost *v13; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ObpStackTraceLock, 0LL);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, v10, (struct _KTHREAD *)&ObpStackTraceLock);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v11);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  ObpPushRefDerefInfoNoLock(a1, a2, a3, a4, a5);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  KeLeaveGuardedRegion();
}

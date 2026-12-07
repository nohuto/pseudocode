/*
 * XREFs of PopBootStatUnlock
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlUnlockBootStatusData
 */

__int64 PopBootStatUnlock()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopBootStatLock, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL);
  v4 = v1;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, v1, (struct _KTHREAD *)&PopBootStatLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v2);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  RtlUnlockBootStatusData(0LL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
  KeLeaveCriticalRegion();
  return 0LL;
}

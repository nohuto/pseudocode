/*
 * XREFs of WheaSelLogSetNtSchedulerAvailability
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheapSelLogSetNtSchedulerAvailabilityNoLock
 */

void __fastcall WheaSelLogSetNtSchedulerAvailability(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  volatile unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&WheaIpmiContextLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&WheaIpmiContextLock, 0LL);
  v10 = v5;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&WheaIpmiContextLock, v5, (struct _KTHREAD *)&WheaIpmiContextLock);
  }
  if ( v10 )
  {
    v8 = 1LL;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v6) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v6, 1);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  WheapSelLogSetNtSchedulerAvailabilityNoLock(v7, (__int64)v6, v8);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheaIpmiContextLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheaIpmiContextLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheaIpmiContextLock);
  KeLeaveCriticalRegion();
}

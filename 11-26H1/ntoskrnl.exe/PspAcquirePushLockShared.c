/*
 * XREFs of PspAcquirePushLockShared
 * Callers:
 *     PspBeginServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspNotifyServerSiloCreation
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspAcquirePushLockShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PspSiloMonitorLock, 0LL, 0LL, a4);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&PspSiloMonitorLock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(&PspSiloMonitorLock, 0, v5, (struct _KLOCK_ENTRIES *)&PspSiloMonitorLock);
  }
  if ( v5 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  return result;
}

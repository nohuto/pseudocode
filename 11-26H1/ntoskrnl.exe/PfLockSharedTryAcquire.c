/*
 * XREFs of PfLockSharedTryAcquire
 * Callers:
 *     PfCheckDeprioritizeFile
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PfLockSharedTryAcquire(struct _KTHREAD *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v4; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)a1, 0LL, 1LL, v1);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)a1, 0) )
  {
    if ( v4 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v4 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v4 + 10) = 1;
      }
    }
    return 1LL;
  }
  else
  {
    if ( v4 )
    {
      KeAbPostReleaseEx(a1, v4);
    }
    KeLeaveCriticalRegion();
    return 0LL;
  }
}

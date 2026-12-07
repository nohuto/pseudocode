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
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v3; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire(a1, 0LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)a1, 0) )
  {
    if ( v3 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v3 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v3 + 10) = 1;
      }
    }
    return 1LL;
  }
  else
  {
    if ( v3 )
    {
      KeAbPostReleaseEx(a1, v3);
    }
    KeLeaveCriticalRegion();
    return 0LL;
  }
}

/*
 * XREFs of ExTryAcquireCacheAwarePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

unsigned __int64 __fastcall ExTryAcquireCacheAwarePushLockSharedEx(
        struct _KTHREAD *a1,
        ULONG_PTR BugCheckParameter1,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  volatile signed __int64 *v5; // rbp
  unsigned __int64 v6; // rdi
  bool v7; // bl

  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)a1, 0LL, 0LL);
  }
  v5 = (volatile signed __int64 *)*((_QWORD *)&a1->Header.Lock + (KeGetPcr()->Prcb.Number & 0x1F));
  if ( (BugCheckParameter1 & 2) != 0 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = KeAbPreAcquire((__int64)a1, 0LL, 1LL, a4);
  }
  v7 = !_InterlockedCompareExchange64(v5, 17LL, 0LL) || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)v5, 2);
  if ( v6 )
  {
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(BugCheckParameter1) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v6 + 33), (volatile unsigned __int8 *)BugCheckParameter1, 1);
      }
      else
      {
        *(_BYTE *)(v6 + 10) = 1;
      }
    }
    else
    {
      KeAbPostReleaseEx(a1, v6);
    }
  }
  return (unsigned __int64)v5 & -(__int64)v7;
}

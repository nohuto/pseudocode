/*
 * XREFs of ExAcquireCacheAwarePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

unsigned __int64 *__fastcall ExAcquireCacheAwarePushLockSharedEx(
        struct _KLOCK_ENTRIES *BugCheckParameter2,
        ULONG_PTR BugCheckParameter1,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  char v4; // di
  AutoBoost *v6; // rbx
  unsigned __int64 *v7; // rsi

  v4 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  if ( (BugCheckParameter1 & 2) != 0 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, a4);
  }
  v7 = (unsigned __int64 *)*((_QWORD *)&BugCheckParameter2->Thread + (KeGetPcr()->Prcb.Number & 0x1F));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, v4, v6, BugCheckParameter2);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  return v7;
}

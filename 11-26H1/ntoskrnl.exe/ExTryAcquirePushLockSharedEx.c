/*
 * XREFs of ExTryAcquirePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

BOOLEAN ExTryAcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  struct _KLOCK_ENTRIES *v2; // r9
  char v3; // di
  unsigned __int64 v5; // rbx

  v3 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) != 0 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = KeAbPreAcquire((__int64)PushLock, 0LL, 1LL, v2);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx(PushLock, v3) )
  {
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v5 + 33) |= 2u;
        return 1;
      }
      *(_BYTE *)(v5 + 10) = 1;
    }
    return 1;
  }
  if ( v5 )
  {
    KeAbPostReleaseEx((struct _KTHREAD *)PushLock, v5);
  }
  return 0;
}

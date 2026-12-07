/*
 * XREFs of ExTryAcquirePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

BOOLEAN ExTryAcquirePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  struct _KLOCK_ENTRIES *v2; // r9
  unsigned __int64 v4; // rax

  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) != 0 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = KeAbPreAcquire((__int64)PushLock, 0LL, 1LL, v2);
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)PushLock, 0LL) )
  {
    if ( v4 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)PushLock, v4);
    }
    return 0;
  }
  else
  {
    if ( !v4 )
    {
      return 1;
    }
    if ( (KiAbpGlobalState & 1) == 0 )
    {
      *(_BYTE *)(v4 + 10) = 1;
      return 1;
    }
    *(_BYTE *)(v4 + 33) |= 2u;
    return 1;
  }
}

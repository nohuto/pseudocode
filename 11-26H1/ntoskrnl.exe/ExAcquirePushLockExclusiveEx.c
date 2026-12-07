/*
 * XREFs of ExAcquirePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void ExAcquirePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  struct _KLOCK_ENTRIES *v2; // r9
  AutoBoost *v4; // rbx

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
    v4 = (AutoBoost *)KeAbPreAcquire((__int64)PushLock, 0LL, 0LL, v2);
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)PushLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(PushLock, v4, (struct _KTHREAD *)PushLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v4 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}

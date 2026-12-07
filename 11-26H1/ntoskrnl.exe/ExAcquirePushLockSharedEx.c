/*
 * XREFs of ExAcquirePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void ExAcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  struct _KLOCK_ENTRIES *v2; // r9
  char v3; // di
  AutoBoost *v5; // rbx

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
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)PushLock, 0LL, 0LL, v2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(PushLock, v3, v5, (struct _KLOCK_ENTRIES *)PushLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
}

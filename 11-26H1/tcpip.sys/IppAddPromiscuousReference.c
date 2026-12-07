/*
 * XREFs of IppAddPromiscuousReference
 * Callers:
 *     IpNlpInheritSessionInfo
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppAddFlPromiscuousReference
 *     IppNotifyInterfaceChange
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IppAddPromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v9; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  v9 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 416)) == 1 )
  {
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 0x19u);
  }
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    v9 = IppAddFlPromiscuousReference(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9;
}

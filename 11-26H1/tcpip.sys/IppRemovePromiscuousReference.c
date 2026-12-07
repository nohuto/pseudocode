/*
 * XREFs of IppRemovePromiscuousReference
 * Callers:
 *     IpNlpSetSessionInfo
 *     IppUninitializeSessionState
 * Callees:
 *     IppNotifyInterfaceChange
 *     IppUpdateFlPacketFilter
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  updated = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 416), 0xFFFFFFFF) == 1 )
  {
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 0x1Au);
  }
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    if ( (*(_DWORD *)(a1 + 420))-- == 1 )
    {
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}

/*
 * XREFs of IppRemovePromiscuousReference @ 0x140021D48
 * Callers:
 *     IppUninitializeSessionState @ 0x14005C3A0 (IppUninitializeSessionState.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppUpdateFlPacketFilter @ 0x14018A3A0 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  updated = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 416), 0xFFFFFFFF) == 1 )
    IppNotifyInterfaceChange(a1, 0, 0, 0, 26);
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    if ( (*(_DWORD *)(a1 + 420))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}

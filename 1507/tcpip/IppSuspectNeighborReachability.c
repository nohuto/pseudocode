/*
 * XREFs of IppSuspectNeighborReachability @ 0x1C015F240
 * Callers:
 *     IpFlcSuspectNeighborReachability @ 0x1C016D440 (IpFlcSuspectNeighborReachability.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 */

void __fastcall IppSuspectNeighborReachability(__int64 a1)
{
  bool v2; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(*(_QWORD *)(a1 + 8) + 288LL, &LockHandle);
  v2 = *(_DWORD *)(a1 + 64) == 5;
  *(_DWORD *)(a1 + 24) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - 1;
  if ( v2 )
    IppUpdateNeighborState(a1, 4LL, 2LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

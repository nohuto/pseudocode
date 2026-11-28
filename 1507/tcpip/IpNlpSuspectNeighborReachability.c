/*
 * XREFs of IpNlpSuspectNeighborReachability @ 0x1C006F320
 * Callers:
 *     <none>
 * Callees:
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 */

void __fastcall IpNlpSuspectNeighborReachability(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 288), &LockHandle);
  while ( *(_DWORD *)(v1 + 296) )
    ;
  v3 = *(_DWORD *)(a1 + 64) == 5;
  *(_DWORD *)(a1 + 24) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - 1;
  if ( v3 )
  {
    if ( (dword_1C01C6D34 & 0x20000000) != 0 )
      IppTraceNeighborState(a1, 4LL, 2LL);
    *(_DWORD *)(a1 + 64) = 4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

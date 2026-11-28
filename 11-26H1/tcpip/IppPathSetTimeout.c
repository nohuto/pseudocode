/*
 * XREFs of IppPathSetTimeout @ 0x14001F02C
 * Callers:
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppPathSetStartOrContinueTimer @ 0x14001A55C (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x14001A6D4 (IppPrunePathSetUnderLock.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // edx
  int i; // edx
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 320);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 && (int)(a3 - v4) >= 0 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2, &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(a2 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + a2 + 64) )
        ;
    }
    IppPrunePathSetUnderLock(a1, a2, 0x3E8u);
    *(_DWORD *)(a2 + 320) = 0;
    IppPathSetStartOrContinueTimer((_DWORD *)a2, a3, 0);
    v8 = *(_QWORD *)(a1 + 40);
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v8 + 22832);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}

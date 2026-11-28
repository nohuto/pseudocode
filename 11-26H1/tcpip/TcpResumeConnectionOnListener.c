/*
 * XREFs of TcpResumeConnectionOnListener @ 0x1400EF634
 * Callers:
 *     TcpTlListenerResumeConnectionCalloutRoutine @ 0x1400EF610 (TcpTlListenerResumeConnectionCalloutRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x1400BDA10 (TcpListenerRemovePendingConnection.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1400EF6C0 (TcpFindAndReferenceStandbySynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpResumeConnectionOnListener(__int64 a1)
{
  KSPIN_LOCK *v2; // rax
  __int64 v3; // rbx
  KIRQL v5; // al
  ULONG_PTR v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1 + 24);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(v2);
    if ( *(_BYTE *)(v3 + 136) )
    {
      *(_DWORD *)(v3 + 204) = 0;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb((PKSPIN_LOCK)v3);
      }
      else
      {
        v6 = *(_QWORD *)(v3 + 32);
        v7 = *(_DWORD *)(v3 + 64);
        *(_BYTE *)(v3 + 138) &= ~4u;
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v5);
        if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88)) == 1 )
        {
          v8 = *(_QWORD *)(v3 + 88) + 8LL;
          memset(&LockHandle, 0, sizeof(LockHandle));
          RtlAcquireWriteLock(v8, &LockHandle);
          TcpListenerRemovePendingConnection(*(_QWORD *)(v3 + 88), v6, v7);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88));
        }
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
        TcpCloseSynTcb((PKSPIN_LOCK)v3);
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v3, v5);
    }
    TcpDereferenceSynTcb(v3);
  }
  return 0LL;
}

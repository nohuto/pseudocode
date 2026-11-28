/*
 * XREFs of TcpCloseListener @ 0x1C005DB88
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C00586B0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     TcpTlListenerCloseEndpoint @ 0x1C005DC20 (TcpTlListenerCloseEndpoint.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x1C003F238 (WfpAleEndpointDeactivationHandler.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C005D900 (TcpCloseListenerWorkQueueRoutine.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1 + 8, &LockHandle);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 136) = *a2;
    *(_QWORD *)(a1 + 144) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v4 = *(_DWORD *)(a1 + 28);
  if ( (v4 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 28) = v4 & 0xFFFFFFFD;
    if ( v5 )
      WfpAleEndpointDeactivationHandler(a1, 2u, v5);
  }
  *(_QWORD *)(a1 + 128) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, a1 + 128);
  else
    return TcpCloseListenerWorkQueueRoutine((_QWORD *)(a1 + 128));
}

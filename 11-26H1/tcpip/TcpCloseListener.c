/*
 * XREFs of TcpCloseListener @ 0x140003B2C
 * Callers:
 *     TcpTlListenerCloseEndpointCalloutRoutine @ 0x140003B00 (TcpTlListenerCloseEndpointCalloutRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1400C00B0 (TcpCloseListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  __int64 v5; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  v4 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = v4 | 0x40;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 160) = *a2;
    *(_QWORD *)(a1 + 168) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 32) = v4 & 0xFFFFFFBD | 0x40;
    if ( v5 )
      WfpAleEndpointDeactivationHandler(a1, 2LL);
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  return TcpCloseListenerWorkQueueRoutine(a1 + 152);
}

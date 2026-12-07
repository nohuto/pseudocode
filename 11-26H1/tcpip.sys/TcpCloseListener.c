/*
 * XREFs of TcpCloseListener
 * Callers:
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpTlListenerCloseEndpointCalloutRoutine
 * Callees:
 *     TcpCloseListenerWorkQueueRoutine
 *     WfpAleEndpointDeactivationHandler
 */

void __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  __int64 v5; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
  {
    ;
  }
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
    {
      WfpAleEndpointDeactivationHandler(a1, 2, v5);
    }
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseListenerWorkQueue, a1 + 152);
  }
  else
  {
    *(_QWORD *)(a1 + 152) = 0LL;
    TcpCloseListenerWorkQueueRoutine((_QWORD *)(a1 + 152));
  }
}

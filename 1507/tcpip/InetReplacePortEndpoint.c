/*
 * XREFs of InetReplacePortEndpoint @ 0x1C0058B04
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00586B0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0120410 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0058BD8 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0058C14 (RemoveEndpointFromPerProcEndpointTable.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, unsigned __int64 a4, unsigned __int8 a5)
{
  unsigned __int16 v5; // dx
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rsi
  _QWORD *i; // rbx
  __int64 v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = (unsigned __int8)v5;
  v9 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v5 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  v10 = *(_QWORD *)(v9 + 24) + 24 * v8;
  for ( i = (_QWORD *)(v10 + 8); (*i & 0xFFFFFFFFFFFFFFFCuLL) != a3; i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
    ;
  RemoveEndpointFromPerProcEndpointTable(v10, *i);
  *(_QWORD *)a4 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
  *i = a4 | a5;
  v12 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 && (v12 & 3) == 0 )
    *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a4;
  InsertEndpointToPerProcEndpointTable(v10, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

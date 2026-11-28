/*
 * XREFs of InetReplacePortEndpoint @ 0x140024C8C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder @ 0x140024D90 (CheckAndFixEnumerationPlaceHolder.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x140024DAC (RemoveEndpointFromPerProcEndpointTable.c)
 *     InsertEndpointToPerProcEndpointTable @ 0x140024DEC (InsertEndpointToPerProcEndpointTable.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  unsigned int v5; // ebx
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbp
  _QWORD *i; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v5 = (unsigned __int16)__ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v5 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  v9 = *(_QWORD *)(v8 + 24);
  v10 = 32LL * (unsigned __int8)v5;
  v11 = v10 + v9;
  for ( i = (_QWORD *)(v9 + (v10 | 0x10)); (*i & 0xFFFFFFFFFFFFFFFCuLL) != a3; i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
    ;
  RemoveEndpointFromPerProcEndpointTable(v11);
  *(_QWORD *)a4 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
  *i = a4 | a5;
  CheckAndFixEnumerationPlaceHolder(a4);
  InsertEndpointToPerProcEndpointTable(v11, a4);
  if ( PortTrackerEnabled )
  {
    *(_QWORD *)(a4 + 8) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  *(_DWORD *)(a4 + 16) = *(_DWORD *)(a3 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

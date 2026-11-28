/*
 * XREFs of InetReleasePort @ 0x1C005D9D4
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0035200 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C005D900 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0122920 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0131E20 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0058C14 (RemoveEndpointFromPerProcEndpointTable.c)
 *     IsEmptyAssignment @ 0x1C005DB44 (IsEmptyAssignment.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C005E4B8 (DereferenceAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C007BA40 (IsPortInExclusion.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, _QWORD *a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 *v11; // rdi
  _QWORD *v12; // rax
  _RTL_BITMAP **v13; // rax
  unsigned __int64 v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v16; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = 0;
  v9 = *((_QWORD *)&Resource[2].ActiveCount + ((unsigned __int64)v5 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  RtlAcquireWriteLock(v9, &LockHandle);
  v10 = *(_QWORD *)(v9 + 24) + 24LL * (unsigned __int8)v5;
  v11 = (__int64 *)(v10 + 8);
  if ( *(_QWORD *)(v10 + 8) )
  {
    do
    {
      v12 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v12 == a3 )
        break;
      v11 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v12 );
    if ( *v11 )
    {
      RemoveEndpointFromPerProcEndpointTable(v10, *v11);
      v13 = (_RTL_BITMAP **)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      v14 = (unsigned __int64)*v13;
      *v11 = (__int64)*v13;
      if ( v14 && (v14 & 3) == 0 )
      {
        v14 &= 0xFFFFFFFFFFFFFFFCuLL;
        *(_QWORD *)(v14 + 8) = v11;
      }
      if ( a4 && (*(_DWORD *)v10 & 8) != 0 )
      {
        v14 = *(_QWORD *)(a4 + 40);
        if ( v14 )
          RtlClearBit((PRTL_BITMAP)v14, v5);
        v8 = 1;
      }
      if ( (unsigned __int8)IsEmptyAssignment(v14, v10) )
      {
        if ( (*(_DWORD *)v10 & 6) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(IsPortInExclusion(Resource, v5) + 24));
          *(_DWORD *)v10 &= 0xFFFFFFF9;
        }
        else if ( v8 )
        {
          *(_DWORD *)v10 &= ~8u;
        }
        else
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v5);
        }
        if ( (*(_DWORD *)v10 & 0x10) != 0 )
        {
          v16 = *(_RTL_DYNAMIC_HASH_TABLE **)(v10 + 16);
          *(_DWORD *)v10 &= ~0x10u;
          if ( v16 )
          {
            RtlDeleteHashTable(v16);
            *(_QWORD *)(v10 + 16) = 0LL;
          }
        }
        if ( (*(_WORD *)(v9 + 16))-- == 1 )
          DereferenceAssignmentArray(v9);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}

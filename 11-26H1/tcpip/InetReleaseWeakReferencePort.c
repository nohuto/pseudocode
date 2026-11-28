/*
 * XREFs of InetReleaseWeakReferencePort @ 0x1400C16D0
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x14016688C (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleaseWeakReferencePort(__int64 a1, __int16 a2)
{
  int v2; // r8d
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // ax
  char v5; // si
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned int v12; // ecx
  __int64 v13; // rax
  struct _IO_WORKITEM *WorkItem; // rbx
  __int64 *Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 148);
  v3 = __ROR2__(a2, 8);
  v4 = __ROR2__(v2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 || v3 < v4 || v3 > (unsigned __int16)(v4 + HIWORD(v2) - 1) )
  {
    v5 = 0;
    v6 = 0LL;
    v7 = (unsigned __int8)v3;
    v8 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v3 >> 8) + 224);
    v9 = *(_QWORD *)(v8 + 24);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
    v10 = *(_QWORD *)(v8 + 24);
    v11 = 32 * v7;
    v12 = *(_DWORD *)(v11 + v10) & 0x1F | (32 * ((*(_DWORD *)(v11 + v10) >> 5) - 1));
    *(_DWORD *)(v11 + v10) = v12;
    if ( v12 < 0x20 )
    {
      if ( PortTrackerEnabled )
      {
        v13 = *(_QWORD *)(v11 + v9 + 8);
        if ( v13 )
        {
          v5 = 1;
          *(_QWORD *)(v11 + v9 + 8) = 0LL;
          v6 = v13;
        }
      }
      DereferenceAssignmentArray(v8);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v5 )
    {
      if ( KeGetCurrentIrql() )
      {
        WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
        if ( WorkItem )
        {
          Pool2 = (__int64 *)ExAllocatePool2(64LL, 16LL, 1414557257LL);
          if ( Pool2 )
          {
            *Pool2 = v6;
            Pool2[1] = (__int64)WorkItem;
            IoQueueWorkItem(WorkItem, InetFreePortTrackerPortWorkItem, DelayedWorkQueue, Pool2);
          }
          else
          {
            IoFreeWorkItem(WorkItem);
          }
        }
      }
      else
      {
        PtClientReleasePortRange(v6);
      }
    }
  }
}

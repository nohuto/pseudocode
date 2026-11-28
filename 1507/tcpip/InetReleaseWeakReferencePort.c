/*
 * XREFs of InetReleaseWeakReferencePort @ 0x1C005E404
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00B09BC (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C005E4B8 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleaseWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  int OwnerThread_high; // eax
  unsigned __int16 v4; // cx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
  v4 = __ROR2__(OwnerThread_high, 8);
  if ( !v4 || v2 < v4 || v2 > (unsigned __int16)(v4 + HIWORD(OwnerThread_high) - 1) )
  {
    v5 = (unsigned __int8)v2;
    v6 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v2 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
    v7 = *(_QWORD *)(v6 + 24);
    v8 = *(_DWORD *)(v7 + 24 * v5) & 0x1F | (32 * ((*(_DWORD *)(v7 + 24 * v5) >> 5) - 1));
    *(_DWORD *)(v7 + 24 * v5) = v8;
    if ( (v8 & 0xFFFFFFE0) == 0 )
      DereferenceAssignmentArray(v6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}

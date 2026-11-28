/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1400A85F0
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1400A83E0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1400A8A80 (WfpAlepDeleteEntryFromTable.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

bool __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(PKSPIN_LOCK SpinLock)
{
  unsigned int v2; // r12d
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int v5; // ebp
  unsigned int v6; // r14d
  unsigned __int64 v7; // rsi
  KIRQL CurrentIrql; // al
  struct _NDIS_RW_LOCK_EX *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  KSPIN_LOCK v12; // rsi
  __int64 v13; // rbp
  bool v14; // zf
  __int64 v15; // rsi
  __int64 v16; // rbp
  volatile signed __int32 **v17; // rdx
  volatile signed __int32 *v18; // rcx
  _QWORD *v19; // r14
  void *v20; // rsi
  _QWORD *v21; // r15
  __int64 v22; // rsi
  __int64 v23; // rbp
  _DWORD *v24; // rdx
  volatile signed __int32 *v26; // rax
  __int64 v27; // rax
  volatile signed __int32 **v28; // rdx
  unsigned __int64 v29; // rsi
  _DWORD *v30; // rdx
  unsigned int v31; // ebp
  unsigned __int64 v32; // rsi
  KIRQL v33; // al
  struct _NDIS_RW_LOCK_EX *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  volatile signed __int32 *v37; // r14
  __int64 v38; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF
  KSPIN_LOCK v41; // [rsp+90h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  HIDWORD(v41) = 0;
  v2 = 0;
  LODWORD(v41) = 0xF4240 / KeQueryTimeIncrement();
  v3 = pRemoteEndpointTable;
  v4 = v41 + MEMORY[0xFFFFF78000000320];
  if ( !*(_DWORD *)pRemoteEndpointTable )
    return 0;
  do
  {
    v5 = *(_DWORD *)(v3 + 8);
    v6 = v2 & v5;
    v7 = v3 + ((unsigned __int64)(v2 & v5) << 7);
    CurrentIrql = KeGetCurrentIrql();
    v9 = *(struct _NDIS_RW_LOCK_EX **)(v7 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockWrite(v9, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockWrite(v9, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v10 = 4;
      }
    }
    v11 = pRemoteEndpointTable;
    if ( v5 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        v29 = v11 + ((unsigned __int64)v6 << 7);
        if ( gWfpPerProContext )
        {
          v30 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v30 == 4 )
            *v30 = 0;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v29 + 64), &LockState);
        v31 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v6 = v2 & v31;
        v32 = pRemoteEndpointTable + ((unsigned __int64)(v2 & v31) << 7);
        v33 = KeGetCurrentIrql();
        v34 = *(struct _NDIS_RW_LOCK_EX **)(v32 + 64);
        if ( v33 == 2 )
        {
          NdisAcquireRWLockWrite(v34, &LockState, 0);
        }
        else
        {
          NdisAcquireRWLockWrite(v34, &LockState, 0);
          if ( gWfpPerProContext )
          {
            v35 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            *(_QWORD *)(v35 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v35 = 4;
          }
        }
        v11 = pRemoteEndpointTable;
      }
      while ( v31 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v12 = 0LL;
    v41 = 0LL;
    v13 = 0LL;
    if ( gAleDebugEnabled )
    {
      v36 = WfpPoolAllocNonPaged(45LL, 1281715265LL, &v41);
      v12 = v41;
      v13 = v36;
      if ( !v36 )
        WfpStringCchCopyA("WfpAlepFreeRemoteEndpointsForEndpointContext", 45LL, v41);
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v14 = gAleDebugEnabled == 1;
    SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
    if ( v14 && !v13 )
      SpinLock[3] = v12;
    v15 = 16LL * v6;
    v16 = v6;
    do
    {
      v17 = (volatile signed __int32 **)(v15 + SpinLock[69]);
      v18 = *v17;
      if ( *v17 == (volatile signed __int32 *)v17 )
        break;
      if ( *((volatile signed __int32 ***)v18 + 1) == v17 )
      {
        v26 = *(volatile signed __int32 **)v18;
        if ( *(volatile signed __int32 **)(*(_QWORD *)v18 + 8LL) == v18 )
        {
          *v17 = v26;
          *((_QWORD *)v26 + 1) = v17;
          _InterlockedOr(v18 - 138, 0x800u);
          _InterlockedAnd(v18 - 138, 0xFFFDFFFF);
          v27 = *((_QWORD *)v18 - 11);
          if ( *(volatile signed __int32 **)(v27 + 8) == v18 - 22 )
          {
            v28 = (volatile signed __int32 **)*((_QWORD *)v18 - 10);
            if ( *v28 == v18 - 22 )
              continue;
          }
        }
      }
      __fastfail(3u);
      v14 = gAleDebugEnabled == 0;
      v37 = v18 - 150;
      *v28 = (volatile signed __int32 *)v27;
      *(_QWORD *)(v27 + 8) = v28;
      if ( !v14 )
      {
        v38 = *((_QWORD *)v18 - 56);
        if ( v38 != 0xBADBADFABADBADFAuLL )
          _InterlockedDecrement((volatile signed __int32 *)(v38 + 12));
      }
      WfpAleDecrementWaitRef((__int64)(v18 - 118));
      WfpAlepDeleteEntryFromTable(v37);
    }
    while ( MEMORY[0xFFFFF78000000320] <= v4 );
    v19 = (_QWORD *)(v15 + SpinLock[69]);
    v20 = 0LL;
    v14 = gAleDebugEnabled == 1;
    v21 = (_QWORD *)*v19;
    SpinLock[2] = 0LL;
    if ( v14 )
    {
      v20 = (void *)SpinLock[3];
      SpinLock[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v20 )
      ExFreePoolWithTag(v20, 0);
    v22 = pRemoteEndpointTable;
    v23 = v16 << 7;
    if ( gWfpPerProContext )
    {
      v24 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v24 == 4 )
        *v24 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v22 + v23 + 64), &LockState);
    v3 = pRemoteEndpointTable;
    ++v2;
  }
  while ( v2 < *(_DWORD *)pRemoteEndpointTable );
  return v21 == v19;
}

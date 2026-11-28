/*
 * XREFs of IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x14019A27C
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x14019B970 (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     LwFlushAllEntriesToWorkerRoutineIfNeeded @ 0x140171FA0 (LwFlushAllEntriesToWorkerRoutineIfNeeded.c)
 *     LwLockQueue @ 0x1401721B0 (LwLockQueue.c)
 *     LwUnlockQueue @ 0x1401722D4 (LwUnlockQueue.c)
 */

void __fastcall IPsecProcessAllBatchingQueuesForCurrentProcessor()
{
  __int64 v0; // rax
  KSPIN_LOCK *v1; // rsi
  KSPIN_LOCK *v2; // rbp
  KSPIN_LOCK **v3; // rdi
  bool v4; // zf
  __int64 *v5; // rbx
  KSPIN_LOCK *v6; // rax
  KSPIN_LOCK **v7; // rbx
  KIRQL CurrentIrql; // al
  __int64 v9; // r14
  bool v10; // r12
  bool v11; // r15
  KIRQL v12; // al
  unsigned int v13; // ecx
  __int64 v14; // rdx
  int v15; // ebx
  KSPIN_LOCK *v16; // rax
  KSPIN_LOCK ***v17; // rcx
  KSPIN_LOCK **v18; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  KSPIN_LOCK **v20; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24 * v0);
  KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
  v2 = v1 + 1;
  v3 = (KSPIN_LOCK **)(v1 + 1);
  while ( 1 )
  {
    v3 = (KSPIN_LOCK **)*v3;
    if ( v2 == (KSPIN_LOCK *)v3 )
      break;
    v4 = *((_DWORD *)v3 - 1) == 0;
    v5 = (__int64 *)(v3 - 2);
    v20 = v3 - 2;
    if ( v4 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v9 = *v5;
      v10 = CurrentIrql >= 2u;
      v11 = 0;
      v12 = LwLockQueue(*v5, CurrentIrql >= 2u);
      v13 = *(_DWORD *)(v9 + 116);
      if ( v13 )
        v11 = *(_DWORD *)(v9 + 112) >= v13;
      LwUnlockQueue(v9, v12);
      if ( v11 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        LOBYTE(v14) = v10;
        v15 = LwFlushAllEntriesToWorkerRoutineIfNeeded(*v5, v14);
        KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
        if ( v15 )
        {
          v16 = *v3;
          if ( (KSPIN_LOCK **)(*v3)[1] != v3
            || (v17 = (KSPIN_LOCK ***)v3[1], *v17 != v3)
            || (*v17 = (KSPIN_LOCK **)v16, v16[1] = (KSPIN_LOCK)v17, v18 = (KSPIN_LOCK **)v1[2], *v18 != v2) )
          {
LABEL_16:
            __fastfail(3u);
          }
          *v3 = v2;
          v3[1] = (KSPIN_LOCK *)v18;
          *v18 = (KSPIN_LOCK *)v3;
          v1[2] = (KSPIN_LOCK)v3;
          break;
        }
      }
    }
    else
    {
      v6 = *v3;
      if ( (KSPIN_LOCK **)(*v3)[1] != v3 )
        goto LABEL_16;
      v7 = (KSPIN_LOCK **)v3[1];
      if ( *v7 != (KSPIN_LOCK *)v3 )
        goto LABEL_16;
      *v7 = v6;
      v6[1] = (KSPIN_LOCK)v7;
      WfpPoolFree((void **)&v20);
      v3 = v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

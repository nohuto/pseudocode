/*
 * XREFs of IPsecProcessAllBatchingQueuesForCurrentProcessor
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue
 * Callees:
 *     LwFlushAllEntriesToWorkerRoutineIfNeeded
 *     LwLockQueue
 *     LwUnlockQueue
 *     WfpPoolFree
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
  char v10; // r12
  bool v11; // r15
  KIRQL v12; // al
  unsigned int v13; // ecx
  int v14; // ebx
  KSPIN_LOCK *v15; // rax
  KSPIN_LOCK ***v16; // rcx
  KSPIN_LOCK **v17; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  KSPIN_LOCK **v19; // [rsp+70h] [rbp+8h] BYREF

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
    {
      break;
    }
    v4 = *((_DWORD *)v3 - 1) == 0;
    v5 = (__int64 *)(v3 - 2);
    v19 = v3 - 2;
    if ( v4 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v9 = *v5;
      v10 = CurrentIrql >= 2u;
      v11 = 0;
      v12 = LwLockQueue(*v5, CurrentIrql >= 2u);
      v13 = *(_DWORD *)(v9 + 116);
      if ( v13 )
      {
        v11 = *(_DWORD *)(v9 + 112) >= v13;
      }
      LwUnlockQueue(v9, v12);
      if ( v11 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v14 = LwFlushAllEntriesToWorkerRoutineIfNeeded(*v5, v10);
        KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
        if ( v14 )
        {
          v15 = *v3;
          if ( (KSPIN_LOCK **)(*v3)[1] != v3
            || (v16 = (KSPIN_LOCK ***)v3[1], *v16 != v3)
            || (*v16 = (KSPIN_LOCK **)v15, v15[1] = (KSPIN_LOCK)v16, v17 = (KSPIN_LOCK **)v1[2], *v17 != v2) )
          {
LABEL_16:
            __fastfail(3u);
          }
          *v3 = v2;
          v3[1] = (KSPIN_LOCK *)v17;
          *v17 = (KSPIN_LOCK *)v3;
          v1[2] = (KSPIN_LOCK)v3;
          break;
        }
      }
    }
    else
    {
      v6 = *v3;
      if ( (KSPIN_LOCK **)(*v3)[1] != v3 )
      {
        goto LABEL_16;
      }
      v7 = (KSPIN_LOCK **)v3[1];
      if ( *v7 != (KSPIN_LOCK *)v3 )
      {
        goto LABEL_16;
      }
      *v7 = v6;
      v6[1] = (KSPIN_LOCK)v7;
      WfpPoolFree((void **)&v19);
      v3 = v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

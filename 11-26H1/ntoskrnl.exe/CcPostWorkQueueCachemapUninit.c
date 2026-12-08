/*
 * XREFs of CcPostWorkQueueCachemapUninit
 * Callers:
 *     CcPostWorkQueue
 * Callees:
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall CcPostWorkQueueCachemapUninit(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  __int64 v5; // r12
  unsigned __int8 CurrentIrql; // bp
  struct _KLOCK_ENTRY *v8; // rdx
  __int64 **v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1[17];
  v3 = a1[19];
  v5 = a1[18];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(
      a2,
      (__int64)a1,
      0,
      1,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v2 + 832);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v2 + 832), (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v2 + 832));
  }
  v9 = *(__int64 ***)(a2 + 8);
  if ( *v9 != (__int64 *)a2 )
  {
LABEL_11:
    __fastfail(3u);
  }
  a1[1] = (__int64)v9;
  *a1 = a2;
  *v9 = a1;
  v10 = (__int64 *)(v3 + 160);
  *(_QWORD *)(a2 + 8) = a1;
  v11 = *(__int64 **)(v3 + 160);
  if ( v11 == (__int64 *)(v3 + 160) )
  {
    v11 = 0LL;
  }
  else
  {
    if ( (__int64 *)v11[1] != v10 )
    {
      goto LABEL_11;
    }
    v12 = *v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
    {
      goto LABEL_11;
    }
    *v10 = v12;
    *(_QWORD *)(v12 + 8) = v10;
    ++*(_DWORD *)(v3 + 176);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    CcReferencePrivateVolumeCacheMap(v5);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 )
  {
    *v11 = 0LL;
    ExQueueWorkItemToPartition(v11, 0, *(_DWORD *)(v3 + 24));
  }
}

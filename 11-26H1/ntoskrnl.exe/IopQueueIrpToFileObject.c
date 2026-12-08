/*
 * XREFs of IopQueueIrpToFileObject
 * Callers:
 *     IopIsIosbInLockedRange
 *     IopQueueIrpForServiceTail
 *     IopSynchronousServiceTail
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     ObFastReferenceObject
 *     ObfReferenceObjectWithTag
 */

char __fastcall IopQueueIrpToFileObject(PIRP a1, struct _FILE_OBJECT *a2, char a3)
{
  KSPIN_LOCK *p_IrpListLock; // rsi
  KIRQL v7; // al
  unsigned __int64 v8; // rbp
  LIST_ENTRY *p_IrpList; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  struct _KTHREAD *CurrentThread; // r14
  LARGE_INTEGER Process; // rdi
  void *v14; // rcx
  unsigned __int64 UserApcRoutine; // rax
  unsigned __int64 v16; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  p_IrpListLock = &a2->IrpListLock;
  v7 = KeAcquireSpinLockRaiseToDpc(&a2->IrpListLock);
  v8 = v7;
  if ( (a2->Flags & 0x400) != 0 || a3 && !a2->CompletionContext )
  {
    KeReleaseSpinLock(p_IrpListLock, v7);
    return 0;
  }
  p_IrpList = &a2->IrpList;
  Flink = a2->IrpList.Flink;
  if ( Flink->Blink != &a2->IrpList )
  {
    __fastfail(3u);
  }
  a1->ThreadListEntry.Flink = Flink;
  a1->ThreadListEntry.Blink = p_IrpList;
  Flink->Blink = &a1->ThreadListEntry;
  p_IrpList->Flink = &a1->ThreadListEntry;
  CurrentThread = KeGetCurrentThread();
  Process = (LARGE_INTEGER)CurrentThread->ApcState.Process;
  if ( (IopVelocityFlags & 1) == 0 || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    v14 = CurrentThread->ApcState.Process;
  }
  else
  {
    if ( ObFastReferenceObject((signed __int64 *)&CurrentThread[1].SchedulerApc.SystemArgument2, 0x70436F49u) )
    {
      goto LABEL_10;
    }
    v14 = (void *)((unsigned __int64)CurrentThread[1].SchedulerApc.SystemArgument2 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( !v14 )
    {
      goto LABEL_10;
    }
  }
  ObfReferenceObjectWithTag(v14, 'pCoI');
LABEL_10:
  ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
  a1->Flags |= 0x2000u;
  a1->Overlay.AllocationSize = Process;
  UserApcRoutine = (unsigned __int64)a1->Overlay.AsynchronousParameters.UserApcRoutine;
  do
  {
    v16 = UserApcRoutine;
    UserApcRoutine = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&a1->Overlay,
                       UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * ((UserApcRoutine >> 1) & 3) + 2),
                       UserApcRoutine);
  }
  while ( v16 != UserApcRoutine );
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)p_IrpListLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_IrpListLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(v8);
  return 1;
}

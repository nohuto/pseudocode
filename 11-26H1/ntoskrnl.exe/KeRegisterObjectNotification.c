/*
 * XREFs of KeRegisterObjectNotification
 * Callers:
 *     ExpWorkerFactoryInitialization
 *     ExpWorkerFactoryManagerThread
 *     NtAssociateWaitCompletionPacket
 *     NtCreateWorkerFactory
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWaitSatisfyOther
 */

char __fastcall KeRegisterObjectNotification(_KTIMER *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // si
  struct _LIST_ENTRY *Blink; // rax

  *(_WORD *)(a3 + 16) = 1026;
  *(_QWORD *)(a3 + 24) = a2;
  *(_QWORD *)(a3 + 32) = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe(&a1->Header.Lock);
  if ( a1->Header.SignalState > 0 )
  {
    KiWaitSatisfyOther((__int64)a1);
    *(_BYTE *)(a3 + 17) = 5;
    KiInsertQueueInternal(a2, (LIST_ENTRY *)a3);
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    KiExitDispatcher(KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
    return 1;
  }
  else
  {
    Blink = a1->Header.WaitListHead.Blink;
    if ( Blink->Flink != &a1->Header.WaitListHead )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a3 = &a1->Header.WaitListHead;
    *(_QWORD *)(a3 + 8) = Blink;
    Blink->Flink = (struct _LIST_ENTRY *)a3;
    a1->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)a3;
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0;
  }
}

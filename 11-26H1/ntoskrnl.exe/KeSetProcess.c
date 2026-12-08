/*
 * XREFs of KeSetProcess
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeSetProcess(PRKPROCESS a1)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int SignalState; // r15d
  LIST_ENTRY *p_WaitListHead; // rdi
  struct _LIST_ENTRY *Flink; // r14
  struct _LIST_ENTRY *v7; // rcx
  __int64 v8; // rdx
  char v9; // al
  __int64 v10; // r8

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(&a1->Header.Lock);
  SignalState = a1->Header.SignalState;
  p_WaitListHead = &a1->Header.WaitListHead;
  a1->Header.SignalState = 1;
  Flink = a1->Header.WaitListHead.Flink;
  while ( Flink != p_WaitListHead )
  {
    v7 = Flink;
    v8 = (__int64)Flink;
    Flink = Flink->Flink;
    v9 = (char)v7[1].Flink;
    switch ( v9 )
    {
      case 1:
        v10 = WORD1(v7[1].Flink);
        goto LABEL_9;
      case 2:
        *(_BYTE *)(v8 + 17) = 5;
        KiInsertQueueInternal((__int64)v7[1].Blink, (LIST_ENTRY *)v8);
        break;
      case 4:
        *(_BYTE *)(v8 + 17) = 5;
        a1->Header.SignalState = 0;
        KiInsertQueueDpc((ULONG_PTR)v7[1].Blink, (__int64)a1, v8, 0LL, 0);
        break;
      default:
        v10 = 256LL;
LABEL_9:
        KiTryUnwaitThread((__int64)CurrentPrcb, v8, v10, 0LL);
        break;
    }
  }
  a1->Header.WaitListHead.Blink = p_WaitListHead;
  p_WaitListHead->Flink = p_WaitListHead;
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  return SignalState;
}

/*
 * XREFs of KeSignalGate
 * Callers:
 *     KiEpfComplete
 *     KiGenericCallDpcInitiatorDpc
 *     KiRcuFlushCompleted
 *     KiRetireDpcList
 *     KiSrcuFlushCompleted
 *     KiSrcuNotifyWorkerSelectAndQueue
 *     MiAttachThreadDone
 *     MiDeleteActiveTrimView
 *     MiFinishVadDeletion
 *     MiPurgeSubsection
 *     MiReapFileOnlyPfns
 *     MiScrubMemoryWorker
 *     MiSubsectionProtosCreated
 *     MiThreadWorker
 *     MiTrimAllWorkingSets
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockStealVm
 *     MiWakeList
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWalkAllWorkingSets
 *     MmInSwapProcess
 *     PspDetachSession
 *     PsWatchWorkingSet
 *     sub_140C94C10
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeSignalGate(_KGATE *a1, int a2)
{
  unsigned int v2; // r15d
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbp
  LIST_ENTRY *i; // rax
  struct _LIST_ENTRY *Flink; // rsi
  struct _LIST_ENTRY *Blink; // rcx
  char v9; // cl
  LONG v10; // eax
  __int64 result; // rax

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(&a1->Header.Lock);
  if ( !a1->Header.SignalState )
  {
    a1->Header.SignalState = 1;
    for ( i = a1->Header.WaitListHead.Flink; i != &a1->Header.WaitListHead; i = Flink )
    {
      Flink = i->Flink;
      if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      v9 = (char)i[1].Flink;
      if ( v9 == 1 )
      {
        if ( !KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, WORD1(i[1].Flink), 0LL) )
        {
          continue;
        }
      }
      else
      {
        if ( v9 != 2 )
        {
          if ( v9 == 4 )
          {
            BYTE1(i[1].Flink) = 5;
            a1->Header.SignalState = 0;
            KiInsertQueueDpc((ULONG_PTR)i[1].Blink, (__int64)a1, (__int64)i, 0LL, 0);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, 256LL, 0LL);
          }
          continue;
        }
        BYTE1(i[1].Flink) = 5;
        KiInsertQueueInternal((__int64)i[1].Blink, i);
      }
      v10 = a1->Header.SignalState - 1;
      a1->Header.SignalState = v10;
      if ( !v10 )
      {
        break;
      }
    }
  }
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, v2, CurrentIrql);
  return result;
}

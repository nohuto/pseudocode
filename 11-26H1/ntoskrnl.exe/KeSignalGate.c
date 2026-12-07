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

__int64 __fastcall KeSignalGate(__int64 a1, int a2)
{
  int v2; // r15d
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbp
  _QWORD *i; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // rcx
  char v9; // cl
  int v10; // eax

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
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( !*(_DWORD *)(a1 + 4) )
  {
    *(_DWORD *)(a1 + 4) = 1;
    for ( i = *(_QWORD **)(a1 + 8); i != (_QWORD *)(a1 + 8); i = v7 )
    {
      v7 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (v8 = (_QWORD *)i[1], (_QWORD *)*v8 != i) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v7[1] = v8;
      v9 = *((_BYTE *)i + 16);
      if ( v9 == 1 )
      {
        if ( !KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, *((unsigned __int16 *)i + 9), 0LL) )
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
            *((_BYTE *)i + 17) = 5;
            *(_DWORD *)(a1 + 4) = 0;
            KiInsertQueueDpc(i[3], a1, (__int64)i, 0LL, 0);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, 256LL, 0LL);
          }
          continue;
        }
        *((_BYTE *)i + 17) = 5;
        KiInsertQueueInternal(i[3], i);
      }
      v10 = *(_DWORD *)(a1 + 4) - 1;
      *(_DWORD *)(a1 + 4) = v10;
      if ( !v10 )
      {
        break;
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, v2, CurrentIrql);
}

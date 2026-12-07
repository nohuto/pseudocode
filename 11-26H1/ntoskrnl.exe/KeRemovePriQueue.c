/*
 * XREFs of KeRemovePriQueue
 * Callers:
 *     ExpWorkerThread
 * Callees:
 *     EtwTracePriQDequeueWork
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 *     KiAdjustRealtimePriorityFloor
 *     KiAttemptFastRemovePriQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeRemovePriQueue(ULONG_PTR a1, char a2, char a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  char v6; // r14
  struct _KTHREAD *v7; // rbp
  unsigned __int64 v8; // r12
  unsigned __int64 WaitIrql; // rbp
  char v10; // r15
  unsigned int v11; // eax
  unsigned int v12; // esi
  unsigned __int8 v13; // cl
  char v14; // bl
  __int64 v15; // r12
  __int64 v16; // rsi
  int v17; // eax
  int Alerted; // eax
  int v20; // eax
  unsigned __int64 Queue; // rdx
  unsigned int v22; // esi
  __int64 BasePriority; // rcx
  struct _LIST_ENTRY *v24; // rax
  unsigned __int8 CurrentIrql; // r11
  __int64 v26; // rax
  __int64 v27; // rbx
  int v28; // edx
  unsigned __int8 v29; // r11
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  $D206242098853AAB1DDE062E13479885 **v32; // rsi
  __int64 v33; // rcx
  struct _LIST_ENTRY *v34; // rax
  __int64 ThreadTimerDelay; // rdx
  __int64 v36; // r14
  __int64 v37; // rsi
  __int64 QueuePriority; // rax
  unsigned int v39; // esi
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 updated; // rax
  struct _KPRCB *v42; // rcx
  unsigned __int64 CycleTime; // rbp
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v45; // rcx
  struct _KPRCB *v46; // rsi
  int v47; // edx
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  _DISPATCHER_HEADER *volatile v50; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rcx
  int v53; // [rsp+30h] [rbp-68h]
  int v54; // [rsp+34h] [rbp-64h] BYREF
  unsigned __int64 v55; // [rsp+38h] [rbp-60h]
  struct _SINGLE_LIST_ENTRY v56[11]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v59; // [rsp+B0h] [rbp+18h] BYREF
  int v60; // [rsp+B8h] [rbp+20h] BYREF

  LOBYTE(v59) = a3;
  CurrentThread = KeGetCurrentThread();
  v6 = a2;
  v54 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v60 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    v60 = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  v7 = CurrentThread;
  KiRcuCheckQuiescent((__int64)KeGetCurrentPrcb());
  if ( a4 )
  {
    if ( *(int *)(a4 + 4) < 0 )
    {
      v53 = 2;
      v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
         - SharedUserData.InterruptTimeBias
         - CurrentThread->RelativeTimerBias
         - *(_QWORD *)a4;
    }
    else
    {
      v8 = *(_QWORD *)a4;
      v53 = 1;
    }
    v55 = v8;
  }
  else
  {
    v55 = 0LL;
    v53 = 0;
  }
  while ( 1 )
  {
    WaitIrql = v7->WaitIrql;
    v10 = v59;
    v56[0].Next = 0LL;
    while ( 1 )
    {
      v11 = CurrentThread->MiscFlags & 0xFFFFFFEF;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v6;
      CurrentThread->MiscFlags = v11;
      if ( v10 )
      {
        CurrentThread->MiscFlags = v11 | 0x10;
      }
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v13 = KeGetCurrentIrql();
      if ( v13 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v13, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    v14 = v60;
    v15 = v55;
    if ( v10 )
    {
      Alerted = CurrentThread->Alerted;
      if ( _bittest(&Alerted, v6) )
      {
        CurrentThread->Alerted = Alerted & ~(1 << v6);
        v20 = 257;
        v16 = 257LL;
      }
      else if ( !v6
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( (Alerted & 1) != 0 )
        {
          CurrentThread->Alerted = Alerted & 0xFE;
          v20 = 257;
          v16 = 257LL;
        }
        else
        {
          v20 = 0;
          v16 = 0LL;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v20 = 192;
        v16 = 192LL;
      }
      if ( !v20 )
      {
LABEL_43:
        CurrentThread->WaitBlockFill6[68] = 5;
        CurrentThread->WaitReason = 15;
        v14 = v60;
        CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_44;
      }
    }
    else
    {
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v6 )
      {
        goto LABEL_43;
      }
      v16 = 192LL;
    }
    v56[0].Next = 0LL;
    v17 = KiPerformWaitDeferredWork((ULONG_PTR)CurrentThread, v14, 1, v56);
    CurrentThread->ThreadLock = 0LL;
    if ( v17 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), v56, WaitIrql);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
      }
      __writecr8(WaitIrql);
    }
    if ( v16 )
    {
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTracePriQDequeueWork((__int64)CurrentThread, v16);
      }
      return v16;
    }
LABEL_44:
    Queue = (unsigned __int64)CurrentThread->Queue;
    if ( a1 == Queue )
    {
      v22 = 0;
    }
    else
    {
      if ( Queue )
      {
        KiActivateWaiterQueueWithNoLocks((__int64)CurrentThread, Queue, &CurrentThread->QueueListEntry.Flink);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
      v22 = 0;
      v60 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v60);
        }
        while ( CurrentThread->ThreadLock );
      }
      CurrentThread->Queue = (_DISPATCHER_HEADER *volatile)a1;
      BasePriority = CurrentThread->BasePriority;
      CurrentThread->QueuePriority = BasePriority;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * BasePriority + 536));
      CurrentThread->ThreadLock = 0LL;
      v24 = *(struct _LIST_ENTRY **)(a1 + 680);
      if ( v24->Flink != (struct _LIST_ENTRY *)(a1 + 672) )
      {
        goto LABEL_52;
      }
      CurrentThread->QueueListEntry.Blink = v24;
      CurrentThread->QueueListEntry.Flink = (struct _LIST_ENTRY *)(a1 + 672);
      v24->Flink = &CurrentThread->QueueListEntry;
      *(_QWORD *)(a1 + 680) = &CurrentThread->QueueListEntry;
      _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    }
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = (PVOID)a1;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
    if ( *(_DWORD *)(a1 + 4) )
    {
      v60 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v60);
        }
        while ( CurrentThread->ThreadLock );
      }
      v36 = (__int64)KiAttemptFastRemovePriQueue(
                       a1,
                       (unsigned int *)&v54,
                       (unsigned __int8)CurrentThread->QueuePriority);
      if ( v36 )
      {
        v37 = v54;
        QueuePriority = (unsigned __int8)CurrentThread->QueuePriority;
        if ( (_DWORD)QueuePriority != v54 )
        {
          v47 = CurrentThread->QueuePriority & 0x100;
          if ( !v47 )
          {
            v50 = CurrentThread->Queue;
            _InterlockedDecrement((volatile signed __int32 *)&v50[22].WaitListHead + QueuePriority);
            _InterlockedIncrement((volatile signed __int32 *)&v50[22].WaitListHead + v37);
          }
          CurrentThread->QueuePriority = v47 | (unsigned __int8)v37;
        }
        CurrentThread->Saturation = 0;
        KiSetBasePriorityAndClearDecrement((__int64)CurrentThread, &v54);
        KiAdjustRealtimePriorityFloor((ULONG_PTR)CurrentThread, v37);
        v39 = KiComputeThreadPriority(CurrentThread, 0, 0);
        if ( v39 != CurrentThread->Priority )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          if ( CurrentPrcb->NestingLevel )
          {
            CycleTime = CurrentThread->CycleTime;
          }
          else
          {
            _disable();
            updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)CurrentThread, 0LL);
            v42 = KeGetCurrentPrcb();
            CycleTime = updated;
            SchedulerAssist = (signed __int32 *)v42->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v48 = *SchedulerAssist;
              do
              {
                v49 = v48;
                v48 = _InterlockedCompareExchange(SchedulerAssist, v48 & 0xFFDFFFFF, v48);
              }
              while ( v49 != v48 );
              if ( (v48 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v42);
              }
            }
            _enable();
          }
          v45 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)CurrentThread);
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
          }
          CurrentThread->QuantumTarget = v45;
          KiSetPriorityThread((unsigned __int64)CurrentThread, 0LL, (unsigned __int64 *)v39);
        }
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_113;
      }
      v6 = a2;
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (*(_BYTE *)(a1 + 1) & 1) != 0 )
    {
      break;
    }
    if ( v53 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v31 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v30 = v15;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v30 = v15 + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v53 )
      {
        goto LABEL_83;
      }
      if ( !v15 )
      {
        goto LABEL_135;
      }
      v30 = v15;
      v31 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v31 > v30 )
    {
LABEL_135:
      v36 = 258LL;
      goto LABEL_113;
    }
LABEL_83:
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v22 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v22);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    v32 = ($D206242098853AAB1DDE062E13479885 **)(a1 + 8);
    v33 = (unsigned __int8)CurrentThread->QueuePriority;
    CurrentThread->QueuePriority = v33 | 0x100;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 4 * v33 + 536));
    CurrentThread->ThreadLock = 0LL;
    v34 = *(struct _LIST_ENTRY **)(a1 + 8);
    if ( v34->Blink != (struct _LIST_ENTRY *)(a1 + 8) )
    {
      goto LABEL_52;
    }
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v32;
    CurrentThread->WaitBlock[0].WaitListEntry.Flink = v34;
    v34->Blink = (struct _LIST_ENTRY *)&CurrentThread->320;
    *v32 = &CurrentThread->320;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    v26 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v53, v15, v14, 0LL);
    CurrentThread->WaitReason = 0;
    v27 = v26;
    if ( v26 != 256 )
    {
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTracePriQDequeueWork((__int64)CurrentThread, v26);
      }
      return v27;
    }
    v28 = 0;
    v60 = 0;
    v29 = KeGetCurrentIrql();
    if ( v29 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v28) = 2;
      KiRaiseIrqlProcessIrqlFlags(v29, v28);
    }
    v7 = CurrentThread;
    CurrentThread->WaitIrql = v29;
  }
  v59 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v59);
    }
    while ( CurrentThread->ThreadLock );
  }
  if ( CurrentThread->Queue == (_DISPATCHER_HEADER *volatile)a1 )
  {
    CurrentThread->Queue = 0LL;
    Flink = CurrentThread->QueueListEntry.Flink;
    if ( Flink->Blink != &CurrentThread->QueueListEntry
      || (Blink = CurrentThread->QueueListEntry.Blink, Blink->Flink != &CurrentThread->QueueListEntry) )
    {
LABEL_52:
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    v36 = 128LL;
    Flink->Blink = Blink;
    CurrentThread->ThreadLock = 0LL;
  }
  else
  {
    CurrentThread->ThreadLock = 0LL;
    v36 = 128LL;
  }
LABEL_113:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  CurrentThread->WaitReason = 0;
  v46 = KeGetCurrentPrcb();
  if ( v46->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v46, 1, 0, 2);
  }
  KiFastExitThreadWait(v46, (ULONG_PTR)CurrentThread, v14);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTracePriQDequeueWork((__int64)CurrentThread, v36);
  }
  return v36;
}

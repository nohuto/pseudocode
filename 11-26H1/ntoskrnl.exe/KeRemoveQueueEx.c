/*
 * XREFs of KeRemoveQueueEx
 * Callers:
 *     EtwpReceiveReplyDataBlock
 *     ExpWorkerFactoryManagerThread
 *     FsRtlWorkerThread
 *     IopPassiveInterruptRealtimeWorker
 *     IoRemoveIoCompletion
 *     KeRemoveQueue
 * Callees:
 *     EtwTraceDequeueWork
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 *     KiAttemptFastRemoveQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearPriorityFloor
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 */

ULONG __stdcall KeRemoveQueueEx(
        PKQUEUE Queue,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PLIST_ENTRY *EntryArray,
        ULONG Count)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG v9; // r12d
  int v10; // r15d
  int v11; // ebp
  unsigned int v12; // ebx
  LONGLONG QuadPart; // r13
  BOOLEAN v14; // r14
  unsigned __int64 v15; // r15
  KPROCESSOR_MODE v16; // si
  unsigned int v17; // eax
  unsigned int v18; // ebp
  unsigned __int8 v19; // cl
  ULONG_PTR v20; // rsi
  __int64 v21; // r13
  __int64 v22; // rbp
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // rdx
  _LIST_ENTRY *p_QueueListEntry; // r15
  struct _LIST_ENTRY *v28; // rax
  struct _LIST_ENTRY *Flink; // rdx
  LIST_ENTRY *p_EntryListHead; // r8
  PLIST_ENTRY *v31; // r14
  ULONG v32; // ebp
  ULONG v33; // r9d
  struct _LIST_ENTRY *v34; // rax
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v36; // rax
  unsigned __int64 WaitIrql; // rbx
  BOOLEAN v39; // r14
  unsigned int v40; // esi
  int Alerted; // ecx
  __int64 v42; // rax
  unsigned __int8 CurrentIrql; // r11
  PLIST_ENTRY *v44; // rsi
  unsigned __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rax
  int v48; // edx
  ULONG v49; // ebp
  unsigned __int8 v50; // r11
  unsigned int v51; // ebp
  PLIST_ENTRY *v52; // r15
  int v53; // ecx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  $D206242098853AAB1DDE062E13479885 **v56; // rbp
  struct _LIST_ENTRY *v57; // rax
  __int64 ThreadTimerDelay; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v60; // rdx
  PLIST_ENTRY *v61; // r14
  unsigned __int8 v62; // bl
  struct _LIST_ENTRY *v63; // rcx
  struct _LIST_ENTRY *v64; // rax
  _KSCHEDULING_GROUP_POLICY v65; // [rsp+30h] [rbp-68h] BYREF
  struct _SINGLE_LIST_ENTRY v66; // [rsp+38h] [rbp-60h] BYREF
  LONGLONG v67; // [rsp+40h] [rbp-58h]
  struct _SINGLE_LIST_ENTRY v68[2]; // [rsp+48h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp+8h] BYREF
  KPROCESSOR_MODE v70; // [rsp+A8h] [rbp+10h]
  BOOLEAN v71; // [rsp+B0h] [rbp+18h]
  int v72; // [rsp+B8h] [rbp+20h]

  v71 = Alertable;
  v70 = WaitMode;
  BugCheckParameter2 = (ULONG_PTR)Queue;
  v66.Next = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 1;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v10 = 1;
    v11 = 1;
    v12 = (2 * (_bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u) & 1)) | 1;
  }
  else
  {
    v12 = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v10 = 0;
    CurrentThread->WaitIrql = CurrentIrql;
    v11 = 0;
  }
  KiRcuCheckQuiescent(KeGetCurrentPrcb());
  if ( Timeout )
  {
    if ( Timeout->HighPart < 0 )
    {
      v72 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - CurrentThread->RelativeTimerBias
               - Timeout->QuadPart;
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v72 = 1;
    }
    v67 = QuadPart;
  }
  else
  {
    v67 = 0LL;
    v72 = 0;
  }
  if ( (PKQUEUE)CurrentThread->Queue == Queue )
  {
    if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
    {
      v65.Value = 0;
      while ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
      {
        do
        {
          KeYieldProcessorEx(&v65);
        }
        while ( (Queue->Header.LockNV & 0x80u) != 0 );
      }
      if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
      {
        Flink = Queue->EntryListHead.Flink;
        p_EntryListHead = &Queue->EntryListHead;
        v31 = EntryArray;
        v32 = 0;
        v33 = Count;
        do
        {
          v34 = Flink->Flink;
          if ( !Flink->Flink )
          {
            KeBugCheckEx(0x96u, (ULONG_PTR)Flink, (ULONG_PTR)Queue, ExWorkerQueue, (ULONG_PTR)Flink[1].Flink);
          }
          if ( v34->Blink != Flink )
          {
            goto LABEL_49;
          }
          Blink = Flink->Blink;
          if ( Blink->Flink != Flink )
          {
            goto LABEL_49;
          }
          Blink->Flink = v34;
          v34->Blink = Blink;
          v36 = v32++;
          Flink->Flink = 0LL;
          v31[v36] = Flink;
          Flink = p_EntryListHead->Flink;
        }
        while ( p_EntryListHead->Flink != p_EntryListHead && v32 < v33 );
        Queue->Header.SignalState -= v32;
        if ( v32 )
        {
          _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
          v66.Next = 0LL;
          if ( v12 >= 2 )
          {
            LODWORD(BugCheckParameter2) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter2);
              }
              while ( CurrentThread->ThreadLock );
            }
            KiClearPriorityFloor((ULONG_PTR)CurrentThread, &v66, CurrentThread->WobPriority, 1);
            CurrentThread->WobPriority = 32;
            CurrentThread->ThreadLock = 0LL;
          }
          if ( v10 )
          {
            KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v66, CurrentThread->WaitIrql);
          }
          else
          {
            WaitIrql = CurrentThread->WaitIrql;
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
            }
            __writecr8(WaitIrql);
          }
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            v60 = (__int64)v31;
LABEL_193:
            EtwTraceDequeueWork((__int64)CurrentThread, v60, v32);
          }
          return v32;
        }
      }
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
      goto LABEL_10;
    }
    if ( Timeout && !Timeout->QuadPart )
    {
      if ( (Queue->Header.Signalling & 1) != 0 )
      {
        v44 = EntryArray;
        *EntryArray = (PLIST_ENTRY)128;
      }
      else
      {
        v39 = v71;
        if ( v71 )
        {
          v40 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v40 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v40);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          Alerted = CurrentThread->Alerted;
          if ( _bittest(&Alerted, v70) )
          {
            Alerted &= ~(1 << v70);
          }
          else
          {
            if ( v70
              && (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
            {
              CurrentThread->ApcState.UserApcPendingAll |= 2u;
              v42 = 192LL;
LABEL_98:
              if ( v42 )
              {
                goto LABEL_100;
              }
              goto LABEL_99;
            }
            if ( (Alerted & 1) == 0 )
            {
              v42 = 0LL;
              goto LABEL_98;
            }
            LOBYTE(Alerted) = Alerted & 0xFE;
          }
          CurrentThread->Alerted = Alerted;
          v42 = 257LL;
          goto LABEL_98;
        }
        if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v70 )
        {
LABEL_99:
          v42 = 258LL;
LABEL_100:
          v44 = EntryArray;
          *EntryArray = (PLIST_ENTRY)v42;
          if ( v39 )
          {
            CurrentThread->ThreadLock = 0LL;
          }
          goto LABEL_102;
        }
        v44 = EntryArray;
        *EntryArray = (PLIST_ENTRY)192;
      }
LABEL_102:
      v66.Next = 0LL;
      if ( v12 >= 2 )
      {
        LODWORD(BugCheckParameter2) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter2);
          }
          while ( CurrentThread->ThreadLock );
        }
        KiClearPriorityFloor((ULONG_PTR)CurrentThread, &v66, CurrentThread->WobPriority, 1);
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      if ( v11 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v66, CurrentThread->WaitIrql);
      }
      else
      {
        v45 = CurrentThread->WaitIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v45);
        }
        __writecr8(v45);
      }
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) == 0 )
      {
        return v9;
      }
      v46 = (__int64)v44;
LABEL_109:
      EtwTraceDequeueWork((__int64)CurrentThread, v46, 1);
      return v9;
    }
  }
LABEL_10:
  v14 = v71;
  v65.Value = v70;
  while ( 1 )
  {
    v15 = CurrentThread->WaitIrql;
    v16 = v70;
    v68[0].Next = 0LL;
    while ( 1 )
    {
      v17 = CurrentThread->MiscFlags & 0xFFFFFFEF;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v16;
      CurrentThread->MiscFlags = v17;
      if ( v14 )
      {
        CurrentThread->MiscFlags = v17 | 0x10;
      }
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v15 )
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
      v19 = KeGetCurrentIrql();
      if ( v19 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v19, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    v20 = BugCheckParameter2;
    v21 = v67;
    if ( v14 )
    {
      v24 = CurrentThread->Alerted;
      if ( _bittest(&v24, v65.Value) )
      {
        v24 &= ~(1 << SLOBYTE(v65.Value));
      }
      else
      {
        if ( v70 && (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
        {
          CurrentThread->ApcState.UserApcPendingAll |= 2u;
          v25 = 192;
          v22 = 192LL;
LABEL_43:
          if ( !v25 )
          {
            goto LABEL_44;
          }
          goto LABEL_34;
        }
        if ( (v24 & 1) == 0 )
        {
          v25 = 0;
          v22 = 0LL;
          goto LABEL_43;
        }
        LOBYTE(v24) = v24 & 0xFE;
      }
      CurrentThread->Alerted = v24;
      v25 = 257;
      v22 = 257LL;
      goto LABEL_43;
    }
    if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v70 )
    {
LABEL_44:
      CurrentThread->WaitBlockFill6[68] = 5;
      CurrentThread->WaitReason = 15;
      v14 = v71;
      CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
      CurrentThread->ThreadLock = 0LL;
      goto LABEL_45;
    }
    v22 = 192LL;
LABEL_34:
    v68[0].Next = 0LL;
    v23 = KiPerformWaitDeferredWork((ULONG_PTR)CurrentThread, v12, 1, v68);
    CurrentThread->ThreadLock = 0LL;
    if ( v23 )
    {
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), v68, v15);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
      }
      __writecr8(v15);
    }
    if ( v22 )
    {
      v61 = EntryArray;
      *EntryArray = (PLIST_ENTRY)v22;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) == 0 )
      {
        return v9;
      }
      v46 = (__int64)v61;
      goto LABEL_109;
    }
LABEL_45:
    v26 = (unsigned __int64)CurrentThread->Queue;
    if ( v20 != v26 )
    {
      p_QueueListEntry = &CurrentThread->QueueListEntry;
      if ( v26 )
      {
        KiActivateWaiterQueueWithNoLocks(CurrentThread, v26, &CurrentThread->QueueListEntry.Flink);
      }
      CurrentThread->Queue = (_DISPATCHER_HEADER *volatile)v20;
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 40));
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v20);
      v28 = *(struct _LIST_ENTRY **)(v20 + 56);
      if ( v28->Flink != (struct _LIST_ENTRY *)(v20 + 48) )
      {
        goto LABEL_49;
      }
      p_QueueListEntry->Flink = (struct _LIST_ENTRY *)(v20 + 48);
      CurrentThread->QueueListEntry.Blink = v28;
      v28->Flink = p_QueueListEntry;
      *(_QWORD *)(v20 + 56) = p_QueueListEntry;
      _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
    }
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    v51 = 0;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = (PVOID)v20;
    if ( _interlockedbittestandset((volatile signed __int32 *)v20, 7u) )
    {
      do
      {
        if ( (++v51 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v51);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v20 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v20, 7u) );
    }
    v52 = EntryArray;
    if ( *(_DWORD *)(v20 + 4) )
    {
      if ( *(_DWORD *)(v20 + 40) <= *(_DWORD *)(v20 + 44) )
      {
        v32 = KiAttemptFastRemoveQueue(v20, (__int64)EntryArray, Count);
        if ( v32 )
        {
          _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
          goto LABEL_167;
        }
      }
    }
    if ( (*(_BYTE *)(v20 + 1) & 1) != 0 )
    {
      break;
    }
    v53 = v72;
    if ( v72 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v55 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v54 = v21;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v54 = ThreadTimerDelay + v21;
      }
    }
    else
    {
      if ( !v72 )
      {
        goto LABEL_156;
      }
      if ( !v21 )
      {
        goto LABEL_179;
      }
      v54 = v21;
      v55 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v55 > v54 )
    {
LABEL_179:
      _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
      *v52 = (PLIST_ENTRY)258;
      goto LABEL_180;
    }
    v53 = v72;
LABEL_156:
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 40));
    v56 = ($D206242098853AAB1DDE062E13479885 **)(v20 + 8);
    v57 = *(struct _LIST_ENTRY **)(v20 + 8);
    if ( v57->Blink != (struct _LIST_ENTRY *)(v20 + 8) )
    {
      goto LABEL_49;
    }
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v56;
    CurrentThread->WaitBlock[0].WaitListEntry.Flink = v57;
    v57->Blink = (struct _LIST_ENTRY *)&CurrentThread->320;
    *v56 = &CurrentThread->320;
    _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    v47 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v53, v21, v12, 0LL);
    CurrentThread->WaitReason = 0;
    if ( v47 != 256 )
    {
      v49 = Count;
      *v52 = (PLIST_ENTRY)v47;
      if ( v49 > 1 && v47 != 128 && v47 != 192 && (unsigned __int64)(v47 - 257) > 1 && *(_DWORD *)(v20 + 4) )
      {
        v62 = KeGetCurrentIrql();
        if ( v62 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v48) = 2;
          KiRaiseIrqlProcessIrqlFlags(v62, v48);
        }
        KiAcquireKobjectLockSafe((volatile signed __int32 *)v20);
        if ( *(_DWORD *)(v20 + 4) )
        {
          v9 = KiAttemptFastRemoveQueue(v20, (__int64)(v52 + 1), v49 - 1) + 1;
        }
        _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v62);
        }
        __writecr8(v62);
      }
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v52, v9);
        return v9;
      }
      return v9;
    }
    LOBYTE(v12) = 0;
    v50 = KeGetCurrentIrql();
    if ( v50 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v48) = 2;
      KiRaiseIrqlProcessIrqlFlags(v50, v48);
    }
    CurrentThread->WaitIrql = v50;
  }
  if ( !CurrentThread->Queue )
  {
    goto LABEL_203;
  }
  v63 = CurrentThread->QueueListEntry.Flink;
  if ( v63->Blink != &CurrentThread->QueueListEntry
    || (v64 = CurrentThread->QueueListEntry.Blink, v64->Flink != &CurrentThread->QueueListEntry) )
  {
LABEL_49:
    __fastfail(3u);
  }
  v64->Flink = v63;
  v63->Blink = v64;
  CurrentThread->Queue = 0LL;
LABEL_203:
  _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
  *v52 = (PLIST_ENTRY)128;
LABEL_180:
  v32 = 1;
LABEL_167:
  CurrentThread->WaitReason = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1, 0, 2);
  }
  KiFastExitThreadWait(CurrentPrcb, (ULONG_PTR)CurrentThread, v12);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v60 = (__int64)v52;
    goto LABEL_193;
  }
  return v32;
}

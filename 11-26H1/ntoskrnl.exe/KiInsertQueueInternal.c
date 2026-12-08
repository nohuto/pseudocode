/*
 * XREFs of KiInsertQueueInternal
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     IopCompleteIrpInFileObjectList
 *     IopReleaseFileObjectLock
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx2
 *     IoSetIoCompletionEx3
 *     KeDeleteMutant
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeRegisterObjectNotification
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRundownQueueCommon
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeTerminateThread
 *     KeWakeWaitChain
 *     KiExpireTimer2
 *     KiInsertQueue
 *     KiInsertQueueInternal
 *     KiResumeThread
 *     KiRundownMutants
 *     KiTimerWaitTest
 *     KiWakeOtherQueueWaiters
 *     MiReleaseControlAreaWaiters
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

char __fastcall KiInsertQueueInternal(__int64 a1, LIST_ENTRY *a2)
{
  unsigned int v2; // r14d
  __int64 *v3; // r13
  LIST_ENTRY *v4; // r15
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r12
  _KTHREAD *CurrentThread; // rbx
  char v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 *v12; // rbp
  __int64 **v13; // rax
  char v14; // r12
  __int64 v15; // rsi
  struct _LIST_ENTRY *v16; // rax
  int v17; // ecx
  __int64 v18; // rbx
  __int64 *v19; // r14
  __int64 v20; // rax
  unsigned int v21; // ebp
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v26; // [rsp+50h] [rbp+8h]

  v2 = 0;
  v3 = (__int64 *)(a1 + 8);
  a2->Flink = 0LL;
  v4 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v26 = (__int64)CurrentPrcb;
  CurrentThread = CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v9 = CurrentThread->WaitBlockFill6[68] == 2 && CurrentThread->NextProcessor == KeGetPcr()->Prcb.Number;
    EtwTraceEnqueueWork((__int64)CurrentPrcb->CurrentThread, (__int64)v4, v9);
  }
  v10 = 0;
  if ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*(_DWORD *)a1 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
  }
  if ( (__int64 *)*v3 == v3
    || *(_DWORD *)(a1 + 40) >= *(_DWORD *)(a1 + 44)
    || CurrentThread->Queue == (_DISPATCHER_HEADER *volatile)a1 && CurrentThread->WaitReason == 15 )
  {
LABEL_38:
    v17 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v17 + 1;
    v16 = *(struct _LIST_ENTRY **)(a1 + 32);
    if ( v16->Flink != (struct _LIST_ENTRY *)(a1 + 24) )
    {
LABEL_39:
      __fastfail(3u);
    }
    v4->Flink = (struct _LIST_ENTRY *)(a1 + 24);
    v4->Blink = v16;
    v16->Flink = v4;
    *(_QWORD *)(a1 + 32) = v4;
    if ( !v17 && (__int64 *)*v3 != v3 )
    {
      v18 = *(_QWORD *)(a1 + 16);
      do
      {
        LOBYTE(v16) = *(_BYTE *)(v18 + 16);
        v19 = *(__int64 **)(v18 + 8);
        if ( (_BYTE)v16 == 2 )
        {
          v24 = *(_QWORD *)v18;
          if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v19 != v18 )
          {
            goto LABEL_39;
          }
          *v19 = v24;
          *(_QWORD *)(v24 + 8) = v19;
          *(_BYTE *)(v18 + 17) = 5;
          LOBYTE(v16) = KiInsertQueueInternal(*(_QWORD *)(v18 + 24), (LIST_ENTRY *)v18);
        }
        else
        {
          if ( (_BYTE)v16 != 1 )
          {
            break;
          }
          v20 = *(_QWORD *)v18;
          if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v19 != v18 )
          {
            goto LABEL_39;
          }
          *v19 = v20;
          v21 = 0;
          *(_QWORD *)(v20 + 8) = v19;
          v22 = *(unsigned __int16 *)(v18 + 18);
          v23 = *(_QWORD *)(v18 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 64), 0LL) )
          {
            do
            {
              if ( (++v21 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v21);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v23 + 64) );
          }
          if ( *(_BYTE *)(v23 + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, v23, v22, v18);
          }
          *(_QWORD *)(v23 + 64) = 0LL;
          LOBYTE(v16) = *(_BYTE *)(v18 + 17) + 1;
          *(_BYTE *)(v18 + 17) = (_BYTE)v16;
        }
        v18 = (__int64)v19;
      }
      while ( v19 != v3 );
    }
  }
  else
  {
    v11 = *v3;
    while ( 1 )
    {
      if ( *(_BYTE *)(v11 + 16) != 3 )
      {
LABEL_37:
        CurrentPrcb = (struct _KPRCB *)v26;
        goto LABEL_38;
      }
      v12 = *(__int64 **)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
      {
        goto LABEL_39;
      }
      v13 = *(__int64 ***)(v11 + 8);
      if ( *v13 != (__int64 *)v11 )
      {
        goto LABEL_39;
      }
      *v13 = v12;
      v14 = 0;
      v12[1] = (__int64)v13;
      v15 = *(_QWORD *)(v11 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 64), 0LL) )
      {
        do
        {
          if ( (++v2 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v2);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v15 + 64) );
      }
      LOBYTE(v16) = *(_BYTE *)(v15 + 388);
      if ( (_BYTE)v16 == 5 )
      {
        LOBYTE(v16) = KiSignalThread(v26, v15, (__int64)v4, v11);
        v14 = (char)v16;
      }
      v2 = 0;
      *(_QWORD *)(v15 + 64) = 0LL;
      ++*(_BYTE *)(v11 + 17);
      if ( v14 )
      {
        break;
      }
      v11 = (__int64)v12;
      if ( v12 == v3 )
      {
        goto LABEL_37;
      }
    }
    v4->Flink = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return (char)v16;
}

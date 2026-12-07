/*
 * XREFs of KeWaitForMultipleObjects
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncReadWorker
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CmpDoFileWrite
 *     CmpFinishSystemHivesLoad
 *     CmSiWaitForMultipleEvents
 *     DifKeWaitForMultipleObjectsWrapper
 *     EtwpCovSampCaptureWorkerThread
 *     EtwpLogger
 *     ExpWorkQueueManagerThread
 *     FsRtlCancellableWaitForMultipleObjects
 *     KiComputeDispatchInterruptCost
 *     MiAgingThread
 *     MiBalanceSetThread
 *     MiDereferenceSegmentThread
 *     MiGetAsynchronousFlushEntry
 *     MiIssueSegmentDereferenceWork
 *     MiMappedPageWriter
 *     MiModifiedPageWriter
 *     MiModifiedWriterWaitForMdl
 *     MiRebuildLargePagesThread
 *     MiStoreEvictThread
 *     MiThreadFaultClusterAgingThread
 *     MiTrimmingThread
 *     MiWaitForAvailablePages
 *     MiWaitForFreePage
 *     MiZeroAllPageFiles
 *     MiZeroNodeConductorWait
 *     MiZeroPageThread
 *     MiZeroThreadEnterWaitState
 *     MmWaitMultipleForCacheManagerPrefetch
 *     ObWaitForMultipleObjects
 *     PfGenerateTrace
 *     PfTLoggingWorker
 *     PiUEventNotifyUserMode
 *     PnprQuiesceWorker
 *     PopFxProcessWorkPool
 *     PopSleepDeviceList
 *     PopThermalReadCounters
 *     PsShutdownSystem
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     KeAbDecodeLockHandle
 *     KeAbEncodeLockHandle
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeBugCheck
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiBeginThreadWait
 *     KiCheckDueTimeExpired
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSatisfyThreadWait
 *     KiWaitForAllObjects
 *     KiWaitSatisfyMutant
 *     KiWaitSatisfyOther
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall KeWaitForMultipleObjects(
        ULONG Count,
        PVOID Object[],
        WAIT_TYPE WaitType,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PKWAIT_BLOCK WaitBlockArray)
{
  PKWAIT_BLOCK WaitBlock; // rsi
  KWAIT_REASON v9; // r14d
  struct _KTHREAD *CurrentThread; // rdi
  NTSTATUS result; // eax
  int v12; // ebx
  unsigned __int64 v13; // r12
  __int64 v14; // r15
  PKWAIT_BLOCK v15; // r14
  __int64 v16; // rsi
  int v17; // r13d
  struct _LIST_ENTRY *v18; // rax
  struct _KPRCB *v19; // r10
  unsigned __int8 v20; // r13
  __int64 v21; // r14
  unsigned __int64 v22; // rsi
  volatile unsigned __int8 *v23; // rdx
  NTSTATUS v24; // r12d
  __int64 v25; // r14
  unsigned __int8 CurrentIrql; // si
  PVOID *__attribute__((__org_arrdim(0,0))) v27; // r13
  __int64 v28; // r15
  LegacyAutoBoost *v29; // rbx
  _BYTE *v30; // r14
  struct _KTHREAD *v31; // r9
  PVOID *__attribute__((__org_arrdim(0,0))) v32; // rdi
  __int64 v33; // rbx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  char v36; // r13
  AutoBoost *v37; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v38; // rdx
  __int64 v39; // r15
  KWAIT_REASON v40; // [rsp+40h] [rbp-59h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+48h] [rbp-51h]
  int v42; // [rsp+50h] [rbp-49h] BYREF
  $D206242098853AAB1DDE062E13479885 *v43; // [rsp+58h] [rbp-41h]
  PVOID *__attribute__((__org_arrdim(0,0))) v44; // [rsp+60h] [rbp-39h]
  ULONG v45; // [rsp+68h] [rbp-31h]
  unsigned __int64 v46; // [rsp+70h] [rbp-29h] BYREF
  __int64 v47; // [rsp+78h] [rbp-21h] BYREF
  struct _KTHREAD *v48; // [rsp+80h] [rbp-19h]
  _BYTE v49[8]; // [rsp+88h] [rbp-11h]

  WaitBlock = WaitBlockArray;
  v44 = Object;
  v9 = WaitReason;
  v43 = ($D206242098853AAB1DDE062E13479885 *)WaitBlockArray;
  v40 = WaitReason;
  v45 = Count;
  v47 = 0LL;
  v46 = 0LL;
  v42 = 0;
  if ( Count == 1 )
  {
    return KeWaitForSingleObject(*Object, WaitReason, WaitMode, Alertable, Timeout);
  }
  CurrentThread = KeGetCurrentThread();
  v48 = CurrentThread;
  if ( WaitBlockArray )
  {
    if ( Count > 0x40 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( Count > 3 )
    {
LABEL_4:
      KeBugCheck(0xCu);
    }
    WaitBlock = CurrentThread->WaitBlock;
    v43 = &CurrentThread->320;
  }
  if ( WaitType == WaitAll )
  {
    return KiWaitForAllObjects(
             Count,
             (volatile signed __int32 **)Object,
             WaitReason,
             WaitMode,
             Alertable,
             (__int64)Timeout,
             (__int64)WaitBlock);
  }
  v12 = KiCheckWaitNext((__int64)CurrentThread, (__int64)Timeout, 0, &v46, &v42);
  while ( 1 )
  {
    result = KiBeginThreadWait((ULONG_PTR)CurrentThread, WaitMode, v9, Alertable, v12);
    if ( result )
    {
      return result;
    }
    v13 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v14 = 0LL;
    v15 = WaitBlock;
    do
    {
      v16 = (__int64)v44[v14];
      v15->WaitType = 1;
      v15->BlockState = 4;
      v15->WaitKey = v14;
      if ( CurrentThread )
      {
        v15->Thread = CurrentThread;
      }
      v15->Object = (PVOID)v16;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v16);
      v17 = *(_DWORD *)(v16 + 4);
      if ( (*(_BYTE *)v16 & 0x7F) == 2 )
      {
        if ( (*(_BYTE *)(v16 + 48) & 2) != 0 )
        {
          _bittestandset64((__int64 *)&v13, (unsigned int)v14);
        }
        if ( v17 > 0
          || CurrentThread == *(struct _KTHREAD **)(v16 + 40) && *(_BYTE *)(v16 + 2) == CurrentPrcb->DpcRoutineActive )
        {
          v40 = Executive;
          if ( v17 == 0x80000000 )
          {
            _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
            while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v40);
              }
              while ( CurrentThread->ThreadLock );
            }
            KiSatisfyThreadWait(CurrentPrcb, (ULONG_PTR)CurrentThread, v12, (__int64 *)v43, v14);
            RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v40);
            }
            while ( CurrentThread->ThreadLock );
          }
          v19 = CurrentPrcb;
          if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
          {
            CurrentThread->WaitStatus = (unsigned int)v14;
            CurrentThread->AbWaitObject = 0LL;
            *(_DWORD *)(v16 + 4) = v17 - 1;
            if ( v17 == 1 )
            {
              KiWaitSatisfyMutant((int *)v16, (__int64)CurrentThread, (__int64)v19);
            }
          }
LABEL_24:
          _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
          return KiSatisfyThreadWait(v19, (ULONG_PTR)CurrentThread, v12, (__int64 *)v43, v14);
        }
      }
      else if ( v17 > 0 )
      {
        v40 = Executive;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)&v40);
          }
          while ( CurrentThread->ThreadLock );
        }
        if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
        {
          CurrentThread->WaitStatus = (unsigned int)v14;
          CurrentThread->AbWaitObject = 0LL;
          KiWaitSatisfyOther(v16);
        }
        v19 = CurrentPrcb;
        goto LABEL_24;
      }
      v18 = *(struct _LIST_ENTRY **)(v16 + 16);
      if ( v18->Flink != (struct _LIST_ENTRY *)(v16 + 8) )
      {
        __fastfail(3u);
      }
      v15->WaitListEntry.Flink = (struct _LIST_ENTRY *)(v16 + 8);
      v15->WaitListEntry.Blink = v18;
      v18->Flink = &v15->WaitListEntry;
      *(_QWORD *)(v16 + 16) = v15;
      _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
      v20 = v45;
      v14 = (unsigned int)(v14 + 1);
      ++v15;
    }
    while ( (unsigned int)v14 < v45 );
    if ( (unsigned int)KiCheckDueTimeExpired((__int64)CurrentThread, v42, v46) )
    {
      v40 = Executive;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v40);
        }
        while ( CurrentThread->ThreadLock );
      }
      v19 = CurrentPrcb;
      if ( (CurrentThread->WaitRegister.Flags & 7) == 0 )
      {
        CurrentThread->WaitStatus = 258LL;
        CurrentThread->AbWaitObject = 0LL;
      }
      return KiSatisfyThreadWait(v19, (ULONG_PTR)CurrentThread, v12, (__int64 *)v43, v14);
    }
    v21 = 0LL;
    CurrentThread->WaitBlockCount = v20;
    v22 = 0LL;
    if ( v13 )
    {
      v32 = v44;
      do
      {
        _BitScanForward64(&v35, v13);
        LODWORD(CurrentPrcb) = 0;
        v36 = v35;
        _bittestandreset64((__int64 *)&v13, (unsigned int)v35);
        v37 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v32[v35], 0LL);
        v39 = (__int64)v37;
        if ( !v37 )
        {
          break;
        }
        v22 |= 1LL << v36;
        KeAbPreWait(v37, v38);
        v49[v21] = KeAbEncodeLockHandle(v39);
        v21 = (unsigned int)(v21 + 1);
      }
      while ( v13 );
      CurrentThread = v48;
    }
    v24 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v12, (__int64)&v47);
    if ( v47 )
    {
      v33 = 0LL;
      v34 = v22;
      while ( v34 )
      {
        _BitScanForward64((unsigned __int64 *)&v23, v34);
        LODWORD(CurrentPrcb) = 0;
        v34 &= ~(1LL << (char)v23);
        if ( (PVOID)v47 == v44[(_QWORD)v23] )
        {
          v22 &= ~(1LL << (char)v23);
          v30 = (_BYTE *)KeAbDecodeLockHandle((unsigned __int8)v49[v33]);
          KeAbPreAcquire(v31, (LegacyAutoBoost *)v30);
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v23) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v30 + 33), v23, 1);
          }
          else
          {
            v30[10] = 1;
          }
          if ( (unsigned int)v33 >= 6 )
          {
            _report_rangecheckfailure();
          }
          v49[v33] = 0;
          break;
        }
        v33 = (unsigned int)(v33 + 1);
      }
      CurrentThread->AbWaitObject = 0LL;
    }
    v25 = 0LL;
    if ( v22 )
    {
      v27 = v44;
      do
      {
        _BitScanForward64((unsigned __int64 *)&v28, v22);
        LODWORD(CurrentPrcb) = 0;
        v22 &= ~(1LL << v28);
        if ( !v49[v25] )
        {
          v25 = (unsigned int)(v25 + 1);
        }
        v29 = (LegacyAutoBoost *)KeAbDecodeLockHandle((unsigned __int8)v49[v25]);
        KeAbPreAcquire((struct _KTHREAD *)v27[v28], v29);
        KeAbPostReleaseEx((struct _KTHREAD *)v27[v28], (unsigned __int64)v29);
        v25 = (unsigned int)(v25 + 1);
      }
      while ( v22 );
    }
    if ( v24 != STATUS_KERNEL_APC )
    {
      return v24;
    }
    v12 = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v23) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v23);
    }
    v9 = v40;
    CurrentThread->WaitIrql = CurrentIrql;
    WaitBlock = (PKWAIT_BLOCK)v43;
  }
}

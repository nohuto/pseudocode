/*
 * XREFs of KeDelayExecutionThread
 * Callers:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     CcCanIWrite
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcErrorCallbackRoutine
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyInToCache
 *     CcPurgeCacheSection
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CmFcpConnectToAlpcServer
 *     CmpInitCmRM
 *     CmpRetryBackOff
 *     CmpTransMgrCommit
 *     CmpUuidCreate
 *     CmSaveKey
 *     CmSetValueKey
 *     CmUnloadKey
 *     DifKeDelayExecutionThreadWrapper
 *     EtwpWaitForBufferReferenceCount
 *     ExpExpandResourceOwnerTable
 *     ExpNodeHotAddProcessorWorker
 *     ExpPrmWaitForForZeroActiveCount
 *     ExpWatchProductTypeWork
 *     FsRtlCreateSectionForDataScan
 *     HdlspPutMore
 *     InbvRotateGuiBootDisplay
 *     IoCancelThreadIo
 *     IommupDeviceUnregisterFaultCallback
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInFileObjectList
 *     IopFreeBandwidthContract
 *     IopKeepAliveWorker
 *     IpmiLibpDelay
 *     MdlInvariantPostProcessing1
 *     MiAllocatePagesForMdl
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MiDelayFaultingThread
 *     MiDeleteCachedSubsections
 *     MiFlushAllFilesystemPages
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiFlushSubsection
 *     MiGatherMappedPages
 *     MiGetReadyInPageBlock
 *     MiHandleForkTransitionPte
 *     MiMappedPageWriter
 *     MiMarkHugePfnBad
 *     MiModwriterConfigureMode
 *     MiPartitionTrimmedEnough
 *     MiReadPagefilePage
 *     MiRemoveUnusedSegments
 *     MiWalkEntireSubsection
 *     MmCreateSpecialImageSection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 *     MmManagePartitionMemoryInformation
 *     NtCancelIoFile
 *     NtCreateJobObject
 *     NtDelayExecution
 *     NtNotifyChangeSession
 *     NtSetInformationProcess
 *     PfpOpenHandleCreate
 *     PfSnGetSectionObject
 *     PfTLoggingWorker
 *     PiCreateDriverDataDirectoryRoot
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PnpAllocateCriticalMemory
 *     PnpBootDeviceWait
 *     PnpCompleteDeviceEvent
 *     PnpQueuePendingSurpriseRemoval
 *     PoBlockConsoleSwitchEx
 *     PoBroadcastSystemState
 *     PopAcquireAdaptiveLock
 *     PopAllocateIrp
 *     PopPolicyWorkerNotify
 *     PoShutdownBugCheck
 *     PspExitThread
 *     StartFirstUserProcess
 *     sub_140729000
 *     sub_140792D74
 *     ViThunkHookExportAddress
 *     WheaRemoveErrorSource
 * Callees:
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KeDisableInterrupts
 *     KeYieldExecution
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearPriorityFloor
 *     KiCommitRescheduleContext
 *     KiCommitThreadWait
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSendSoftwareInterruptAffinity
 *     KiSetPriorityThread
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     KiStartRescheduleContext
 *     memset_0
 *     RtlGetInterruptTimePrecise
 */

NTSTATUS __stdcall KeDelayExecutionThread(KPROCESSOR_MODE WaitMode, BOOLEAN Alertable, PLARGE_INTEGER Interval)
{
  struct _KTHREAD *CurrentThread; // r10
  PLARGE_INTEGER v4; // rsi
  bool v5; // zf
  unsigned int v7; // r15d
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KTHREAD *v9; // r13
  LARGE_INTEGER v10; // r14
  unsigned __int64 WaitIrql; // rsi
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned __int8 v14; // cl
  LARGE_INTEGER v15; // r14
  NTSTATUS v16; // edi
  int Alerted; // eax
  __int64 WobPriority; // rdx
  NTSTATUS v20; // esi
  unsigned __int64 QuadPart; // rax
  unsigned __int64 v22; // rcx
  __int64 ThreadTimerDelay; // rdx
  struct _KPRCB *v24; // r15
  unsigned int v25; // edi
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  _KWAIT_STATUS_REGISTER v27; // al
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r8
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  char v33; // r9
  __int64 v34; // rsi
  unsigned __int16 *p_Count; // r13
  unsigned __int8 v36; // al
  __int64 v37; // r14
  unsigned __int8 v38; // al
  unsigned __int8 v39; // al
  unsigned int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned int v43; // edx
  int v44; // edx
  _DWORD *v45; // rcx
  __int64 v46; // r12
  char v47; // bl
  struct _SINGLE_LIST_ENTRY *v48; // rdi
  unsigned __int8 TargetType; // al
  unsigned int v50; // edx
  struct _KPRCB *v51; // rax
  unsigned __int8 Level; // r8
  unsigned int i; // ecx
  __int64 v54; // rdx
  __int64 v55; // r8
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v58; // rdi
  int v59; // edx
  NTSTATUS v60; // ecx
  unsigned int j; // ecx
  unsigned __int8 v62; // al
  unsigned __int8 v63; // di
  char v64; // si
  struct _SINGLE_LIST_ENTRY *v65; // rbx
  __int64 v66; // rax
  unsigned __int64 *v67; // rcx
  __int64 k; // r9
  _KPRCB *v69; // rcx
  _KTHREAD *v70; // rax
  bool v71; // al
  _LIST_ENTRY *AwaitingCompletion; // rsi
  bool v73; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v75; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v77; // rax
  struct _KPRCB *v78; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v80; // al
  char v81; // cl
  int IsEnabledNoReportingNoInline; // eax
  unsigned int BasePriority; // ecx
  int v84; // r9d
  unsigned int PriorityDecrement; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  struct _KPRCB *v88; // rcx
  signed __int32 *v89; // r8
  signed __int32 v90; // eax
  signed __int32 v91; // ett
  bool v92; // al
  struct _KPRCB *v93; // rcx
  signed __int32 *v94; // r8
  signed __int32 v95; // eax
  signed __int32 v96; // ett
  signed __int32 v97; // eax
  signed __int32 v98; // ett
  unsigned int v99; // r8d
  signed __int32 v100[8]; // [rsp+0h] [rbp-49h] BYREF
  __int64 v101; // [rsp+28h] [rbp-21h]
  __int64 v102; // [rsp+30h] [rbp-19h] BYREF
  struct _KTHREAD *v103; // [rsp+38h] [rbp-11h]
  struct _SINGLE_LIST_ENTRY v104; // [rsp+40h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-1h] BYREF
  __int64 v106; // [rsp+50h] [rbp+7h] BYREF
  unsigned int SingleTargetIndex; // [rsp+58h] [rbp+Fh]
  __int64 v108; // [rsp+5Ch] [rbp+13h]
  int v110; // [rsp+C8h] [rbp+7Fh]

  CurrentThread = KeGetCurrentThread();
  v4 = Interval;
  v5 = Interval->QuadPart == 0;
  v103 = CurrentThread;
  v7 = WaitMode;
  if ( v5 && WaitMode && !Alertable && (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 )
  {
    return KeYieldExecution(0);
  }
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v110 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    v110 = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      CurrentThread = v103;
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = CurrentThread;
  if ( CurrentPrcb->NestingLevel > 1u )
  {
    goto LABEL_9;
  }
  if ( CurrentPrcb->RcuData.AwaitingCompletion )
  {
    v71 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v73 = v71;
    if ( AwaitingCompletion )
    {
      Flink = AwaitingCompletion->Flink;
      if ( AwaitingCompletion[-1].Blink )
      {
        if ( AwaitingCompletion != Flink )
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
        }
      }
      else
      {
        if ( Flink == AwaitingCompletion )
        {
          CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
        }
        else
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          v75 = AwaitingCompletion->Flink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion
            || (Blink = AwaitingCompletion->Blink, Blink->Flink != AwaitingCompletion) )
          {
            __fastfail(3u);
          }
          Blink->Flink = v75;
          v75->Blink = Blink;
        }
        v77 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v77[3].Blink;
      }
      if ( v73 )
      {
        v78 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v78->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v90 = *SchedulerAssist;
          do
          {
            v91 = v90;
            v90 = _InterlockedCompareExchange(SchedulerAssist, v90 & 0xFFDFFFFF, v90);
          }
          while ( v91 != v90 );
          if ( (v90 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v78);
          }
        }
        _enable();
      }
      if ( (unsigned int)KiSrcuReportQuiescent((__int64)&AwaitingCompletion[-1].Blink, (__int64)CurrentPrcb) )
      {
        KiSrcuFlushCompleted((__int64 *)AwaitingCompletion[3].Flink, 0);
      }
    }
    else if ( v71 )
    {
      v88 = KeGetCurrentPrcb();
      v89 = (signed __int32 *)v88->SchedulerAssist;
      if ( v89 )
      {
        _m_prefetchw(v89);
        v95 = *v89;
        do
        {
          v96 = v95;
          v95 = _InterlockedCompareExchange(v89, v95 & 0xFFDFFFFF, v95);
        }
        while ( v96 != v95 );
        if ( (v95 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v88);
        }
      }
      _enable();
      v4 = Interval;
      goto LABEL_6;
    }
    v4 = Interval;
  }
LABEL_6:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v92 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v100, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F16428;
    }
    if ( v92 )
    {
      v93 = KeGetCurrentPrcb();
      v94 = (signed __int32 *)v93->SchedulerAssist;
      if ( v94 )
      {
        _m_prefetchw(v94);
        v97 = *v94;
        do
        {
          v98 = v97;
          v97 = _InterlockedCompareExchange(v94, v97 & 0xFFDFFFFF, v97);
        }
        while ( v98 != v97 );
        if ( (v97 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v93);
        }
      }
      _enable();
    }
  }
  if ( CurrentPrcb->RcuData.GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v66 = 32LL * CurrentPrcb->Number;
    v67 = (unsigned __int64 *)(0x140000000LL + v66 + 15819968);
    if ( (*(_QWORD *)(*(_QWORD *)((char *)&unk_140F164C8 + v66) + 48LL) & *v67) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v67, CurrentPrcb->RcuData.GraceSequenceQuiescent, 0) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
  CurrentThread = v103;
LABEL_9:
  if ( v4->HighPart < 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    CurrentThread = v103;
    LODWORD(v102) = 2;
    v10.QuadPart = InterruptTimePrecise - SharedUserData.InterruptTimeBias - v103->RelativeTimerBias - v4->QuadPart;
  }
  else
  {
    v10 = *v4;
    LODWORD(v102) = 1;
  }
  PerformanceCounter = v10;
  while ( 1 )
  {
    WaitIrql = v9->WaitIrql;
    v104.Next = 0LL;
    while ( 1 )
    {
      v12 = CurrentThread->MiscFlags & 0xFFFFFFEF;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v7;
      CurrentThread->MiscFlags = v12;
      if ( Alertable )
      {
        CurrentThread->MiscFlags = v12 | 0x10;
      }
      v13 = 0;
LABEL_16:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        while ( 1 )
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_147:
              HvlNotifyLongSpinWait(v13);
              CurrentThread = v103;
              goto LABEL_19;
            }
            for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
            {
              v54 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v54 + 35) & 1) != 0 )
              {
                v55 = *(_QWORD *)(v54 + 36728);
                if ( !v55 || !*(_BYTE *)(v55 + 65) || !*(_BYTE *)(v55 + 64) )
                {
                  goto LABEL_147;
                }
              }
            }
          }
          _mm_pause();
LABEL_19:
          if ( !CurrentThread->ThreadLock )
          {
            goto LABEL_16;
          }
        }
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1LL);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v14, 2);
      }
      CurrentThread = v103;
      v9->WaitIrql = 0;
    }
    v15 = PerformanceCounter;
    if ( Alertable )
    {
      Alerted = CurrentThread->Alerted;
      if ( _bittest(&Alerted, v7) )
      {
        v16 = STATUS_ALERTED;
        CurrentThread->Alerted = Alerted & ~(1 << v7);
      }
      else if ( !(_BYTE)v7
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( (Alerted & 1) != 0 )
        {
          v16 = STATUS_ALERTED;
          CurrentThread->Alerted = Alerted & 0xFE;
        }
        else
        {
          v16 = 0;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v16 = STATUS_USER_APC;
      }
      if ( v16 )
      {
        goto LABEL_35;
      }
    }
    else if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && (_BYTE)v7 )
    {
      v16 = STATUS_USER_APC;
LABEL_35:
      v104.Next = 0LL;
      if ( (v110 & 2) != 0 )
      {
        KiClearPriorityFloor((ULONG_PTR)CurrentThread, &v104, CurrentThread->WobPriority, 1);
        CurrentThread = v103;
        v103->WobPriority = 32;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( (v110 & 1) != 0 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v104, (unsigned __int8)WaitIrql);
        return v16;
      }
      else
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)WaitIrql);
        }
        __writecr8(WaitIrql);
        return v16;
      }
    }
    WobPriority = (unsigned int)v102;
    CurrentThread->WaitBlockFill6[68] = 5;
    v20 = 0;
    CurrentThread->WaitReason = 4;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    if ( (_DWORD)WobPriority == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      QuadPart = v15.QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !v9->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        QuadPart = v15.QuadPart + ThreadTimerDelay;
      }
      WobPriority = (unsigned int)v102;
    }
    else
    {
      if ( !v15.QuadPart )
      {
        break;
      }
      QuadPart = v15.QuadPart;
      v22 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v22 > QuadPart )
    {
      break;
    }
    CurrentThread->WaitBlock[0].Object = (PVOID)-1LL;
    CurrentThread->WaitBlockFill4[17] = 5;
    v101 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v60 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v110, v101);
    if ( v60 != STATUS_KERNEL_APC )
    {
      if ( v60 == STATUS_TIMEOUT )
      {
        return 0;
      }
      return v60;
    }
    v110 = 0;
    v63 = KeGetCurrentIrql();
    if ( v63 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v59) = 2;
      KiRaiseIrqlProcessIrqlFlags(v63, v59);
    }
    CurrentThread = v103;
    v9->WaitIrql = v63;
  }
  v24 = KeGetCurrentPrcb();
  CurrentThread->WaitBlockFill6[68] = 2;
  _InterlockedOr(v100, 0);
  if ( CurrentThread->ThreadLock )
  {
    v25 = 0;
LABEL_59:
    if ( !_interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      CurrentThread->ThreadLock = 0LL;
      goto LABEL_61;
    }
    while ( 1 )
    {
      if ( (++v25 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_172:
          HvlNotifyLongSpinWait(v25);
          CurrentThread = v103;
          goto LABEL_92;
        }
        for ( j = 0; j < (unsigned int)KeNumberProcessors_0; ++j )
        {
          WobPriority = KiProcessorBlock[j];
          if ( (*(_BYTE *)(WobPriority + 35) & 1) != 0 )
          {
            WobPriority = *(_QWORD *)(WobPriority + 36728);
            if ( !WobPriority || !*(_BYTE *)(WobPriority + 65) || !*(_BYTE *)(WobPriority + 64) )
            {
              goto LABEL_172;
            }
          }
        }
      }
      _mm_pause();
LABEL_92:
      if ( !CurrentThread->ThreadLock )
      {
        goto LABEL_59;
      }
    }
  }
LABEL_61:
  v104.Next = 0LL;
  Next = 0LL;
  if ( (v110 & 2) != 0 )
  {
LABEL_176:
    if ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      while ( 1 )
      {
        LODWORD(Next) = (_DWORD)Next + 1;
        if ( ((unsigned int)Next & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait((unsigned int)Next);
            CurrentThread = v103;
            goto LABEL_179;
          }
          CurrentThread = v103;
        }
        _mm_pause();
LABEL_179:
        if ( !CurrentThread->ThreadLock )
        {
          goto LABEL_176;
        }
      }
    }
    WobPriority = CurrentThread->WobPriority;
    v62 = CurrentThread->PriorityFloorCounts[WobPriority];
    if ( !v62 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, CurrentThread->WobPriority, 2uLL, 0LL);
    }
    v80 = v62 - 1;
    CurrentThread->PriorityFloorCounts[WobPriority] = v80;
    if ( v80
      || (v81 = WobPriority,
          WobPriority = CurrentThread->PriorityFloorSummary,
          LODWORD(WobPriority) = WobPriority ^ (1 << v81),
          CurrentThread->PriorityFloorSummary = WobPriority,
          (unsigned int)WobPriority >= 1 << v81)
      || CurrentThread->Priority > 31 )
    {
LABEL_244:
      Next = v104.Next;
      CurrentThread->WobPriority = 32;
      CurrentThread->ThreadLock = 0LL;
      goto LABEL_62;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    CurrentThread = v103;
    BasePriority = v103->BasePriority;
    v84 = BasePriority;
    if ( IsEnabledNoReportingNoInline )
    {
      if ( (char)BasePriority < 16 )
      {
        WobPriority = BasePriority + (v103->PriorityDecrement & 0xF);
        if ( (int)WobPriority <= (int)BasePriority )
        {
          WobPriority = BasePriority;
        }
        DecayBoost = 0;
        if ( v103->DecayBoost > 0 )
        {
          DecayBoost = v103->DecayBoost;
        }
        v84 = WobPriority + DecayBoost;
        if ( v84 >= 16 )
        {
          v84 = 15;
        }
        PriorityDecrement = (unsigned __int16)v103->PriorityDecrement;
        if ( (unsigned __int8)(PriorityDecrement >> 4) > v84 )
        {
          v84 = (unsigned __int8)(PriorityDecrement >> 4);
        }
      }
      PriorityFloorSummary = v103->PriorityFloorSummary;
      if ( !PriorityFloorSummary )
      {
        goto LABEL_242;
      }
    }
    else
    {
      if ( (char)BasePriority < 16 )
      {
        WobPriority = BasePriority + (v103->PriorityDecrement & 0xF);
        if ( __OFSUB__((_DWORD)WobPriority, BasePriority) || (_DWORD)WobPriority == BasePriority )
        {
          WobPriority = BasePriority;
        }
        v84 = BasePriority + v103->DecayBoost;
        if ( v84 <= (int)WobPriority )
        {
          v84 = WobPriority;
        }
        v99 = (unsigned __int16)v103->PriorityDecrement;
        if ( (unsigned __int8)(v99 >> 4) > v84 )
        {
          v84 = (unsigned __int8)(v99 >> 4);
        }
        if ( v84 >= 16 && (*((_DWORD *)&v103->0 + 1) & 0x400000) == 0 )
        {
          v84 = 15;
        }
      }
      PriorityFloorSummary = v103->PriorityFloorSummary;
      if ( !PriorityFloorSummary )
      {
        goto LABEL_242;
      }
    }
    _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
    LODWORD(v102) = 0;
    if ( v84 < PriorityFloorSummary )
    {
      v84 = PriorityFloorSummary;
    }
LABEL_242:
    if ( v84 < v103->Priority )
    {
      KiSetPriorityThread((unsigned __int64)v103, &v104, (unsigned __int64 *)(unsigned int)v84);
      CurrentThread = v103;
    }
    goto LABEL_244;
  }
LABEL_62:
  v27.Flags = (unsigned __int8)CurrentThread->WaitRegister;
  if ( (v27.Flags & 0x38) == 0 )
  {
    v58 = CurrentThread->WaitIrql;
    if ( (v110 & 1) != 0 )
    {
      if ( v104.Next )
      {
        v64 = 0;
        v104.Next = v104.Next->Next;
        do
        {
          KiDeferredReadySingleThread(v24);
          v65 = v104.Next;
          ++v64;
          if ( v104.Next )
          {
            v104.Next = v104.Next->Next;
          }
          if ( (v64 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&v24->DeferredDispatchInterrupts);
          }
        }
        while ( v65 );
        v20 = 0;
      }
      KiFlushSoftwareInterruptBatch((char *)&v24->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch(v24, (unsigned __int8)v58);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v58);
      }
      __writecr8(v58);
    }
    goto LABEL_87;
  }
  if ( (v27.Flags & 0x18) == 0 )
  {
    if ( Next )
    {
      v47 = 0;
      v104.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(v24);
        v48 = v104.Next;
        ++v47;
        if ( v104.Next )
        {
          v104.Next = v104.Next->Next;
        }
        if ( (v47 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&v24->DeferredDispatchInterrupts);
        }
      }
      while ( v48 );
    }
    TargetType = v24->DeferredDispatchInterrupts.TargetType;
    if ( TargetType )
    {
      if ( TargetType == 1 )
      {
        v50 = 31;
        v51 = KeGetCurrentPrcb();
        Level = v24->DeferredDispatchInterrupts.Level;
        SingleTargetIndex = v24->DeferredDispatchInterrupts.SingleTargetIndex;
        v106 = 6LL;
        ++v51->SynchCounters.IpiSendSoftwareInterruptCount;
        v108 = 0LL;
        if ( Level != 1 )
        {
          v50 = 47;
        }
        HalpInterruptSendIpi((__int64)&v106, v50);
      }
      else
      {
        KiSendSoftwareInterruptAffinity(
          &v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
          v24->DeferredDispatchInterrupts.Level);
      }
      if ( v24->DeferredDispatchInterrupts.TargetType == 2 )
      {
        *(_QWORD *)&v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
        memset_0(
          &v24->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
          0,
          sizeof(v24->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
      }
      v24->DeferredDispatchInterrupts.TargetType = 0;
      v24->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
    }
    LOBYTE(WobPriority) = 1;
    KiCheckForThreadDispatch(v24, WobPriority);
    KiDeliverApc(0LL, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
    }
    __writecr8(0LL);
    goto LABEL_87;
  }
  v102 = 0LL;
  if ( (v27.Flags & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0xCu);
  }
  StaticRescheduleContext = v24->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit((__int64)v24, 1, &v102);
  if ( !v24->NextThread )
  {
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v102, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v24);
    AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    RescheduleContextEntryForPrcb->___u5[0] |= 2u;
    Prcb = RescheduleContextEntryForPrcb->Prcb;
    RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
    RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
    IdleThread = Prcb->IdleThread;
    *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
    RescheduleContextEntryForPrcb->NewThread = IdleThread;
    if ( (AllCompareThreadStateFlags & 2) != 0 )
    {
      for ( k = 0LL; (unsigned int)k < StaticRescheduleContext->ProcessorCount; k = (unsigned int)(k + 1) )
      {
        if ( &StaticRescheduleContext->ProcessorEntries[k] != RescheduleContextEntryForPrcb )
        {
          StaticRescheduleContext->ProcessorEntries[k].___u5[0] |= 2u;
          v69 = StaticRescheduleContext->ProcessorEntries[k].Prcb;
          StaticRescheduleContext->ProcessorEntries[k].CompareThread = v69->IdleThread;
          StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags & 0xC0 | 5;
          v70 = v69->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[k].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[k].NewThread = v70;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v104);
    KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, v24, 0, &v104);
  }
  KiReleasePrcbLocksForIsolationUnit(&v102);
  if ( !v33 )
  {
    goto LABEL_86;
  }
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_85;
  }
  v34 = 0LL;
  p_Count = &v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
  do
  {
    v36 = StaticRescheduleContext->ProcessorEntries[v34].___u6[0];
    v37 = (__int64)StaticRescheduleContext->ProcessorEntries[v34].Prcb;
    if ( (v36 & 0x10) != 0 )
    {
      v39 = v24->DeferredDispatchInterrupts.TargetType;
      if ( !v39 )
      {
LABEL_76:
        v24->DeferredDispatchInterrupts.TargetType = 1;
        v24->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v37 + 36);
        goto LABEL_77;
      }
      if ( v39 == 1 )
      {
        v40 = v24->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v40 == *(_DWORD *)(v37 + 36) )
        {
          goto LABEL_77;
        }
        v24->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(p_Count, v40);
      }
      v41 = *(unsigned __int8 *)(v37 + 208);
      v42 = *(_QWORD *)(v37 + 200);
      if ( v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v41 )
      {
LABEL_109:
        v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v41] |= v42;
        goto LABEL_77;
      }
LABEL_103:
      if ( v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v41 )
      {
        goto LABEL_77;
      }
      v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v41 + 1;
      goto LABEL_109;
    }
    if ( (v36 & 8) != 0 && *(_BYTE *)(v37 + 7) )
    {
      v38 = v24->DeferredDispatchInterrupts.TargetType;
      if ( !v38 )
      {
        goto LABEL_76;
      }
      if ( v38 == 1 )
      {
        v43 = v24->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v43 == *(_DWORD *)(v37 + 36) )
        {
          goto LABEL_77;
        }
        v24->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(p_Count, v43);
      }
      v41 = *(unsigned __int8 *)(v37 + 208);
      v42 = *(_QWORD *)(v37 + 200);
      if ( v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v41 )
      {
        goto LABEL_109;
      }
      goto LABEL_103;
    }
LABEL_77:
    if ( (StaticRescheduleContext->ProcessorEntries[v34].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v34].NewThread, v37, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v34].___u6[0] & 4) != 0 )
    {
      if ( *(_QWORD *)(v37 + 36728) )
      {
        if ( v24->SchedulerAssist )
        {
          if ( v24 != (struct _KPRCB *)v37 )
          {
            v44 = **(_DWORD **)(v37 + 36728);
            if ( (v44 & 0x100000) != 0
              || (v44 & 0x40000) != 0
              && (unsigned __int8)v44 < StaticRescheduleContext->ProcessorEntries[v34].KickPriority )
            {
              v5 = HvlpVirtualProcessorsIdentityMapped == 0;
              v45 = v24->SchedulerAssist;
              v45[3] = 2;
              v46 = *(unsigned int *)(v37 + 36);
              if ( v5 )
              {
                p_Count = &v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
                LODWORD(v46) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v46] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v46] << 6);
              }
              v45[2] = v46;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v37 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v46);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v34].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v34].NewThread->KeReferenceCount);
    }
    v34 = (unsigned int)(v34 + 1);
  }
  while ( (unsigned int)v34 < StaticRescheduleContext->ProcessorCount );
  v20 = 0;
LABEL_85:
  KiFlushSoftwareInterruptBatch((char *)&v24->DeferredDispatchInterrupts);
LABEL_86:
  KiProcessDeferredReadyList(v24, &v104, v103->WaitIrql);
LABEL_87:
  if ( !Interval->QuadPart )
  {
    return KeYieldExecution(0);
  }
  return v20;
}

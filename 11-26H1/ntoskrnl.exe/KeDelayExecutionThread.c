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
  __int64 QuadPart; // r14
  NTSTATUS v16; // edi
  int Alerted; // eax
  __int64 WobPriority; // rdx
  NTSTATUS v20; // esi
  unsigned __int64 v21; // rax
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
  _KPRCB *v37; // r14
  unsigned __int8 v38; // al
  unsigned __int8 v39; // al
  unsigned int v40; // edx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v43; // edx
  int v44; // edx
  _DWORD *v45; // rcx
  __int64 Number; // r12
  char v47; // bl
  unsigned __int8 TargetType; // al
  unsigned int v49; // edx
  struct _KPRCB *v50; // rax
  unsigned __int8 Level; // r8
  unsigned int i; // ecx
  __int64 v53; // rdx
  __int64 v54; // r8
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v57; // rdi
  int v58; // edx
  NTSTATUS v59; // ecx
  unsigned int j; // ecx
  unsigned __int8 v61; // al
  unsigned __int8 v62; // di
  struct _SINGLE_LIST_ENTRY *v63; // rbx
  char v64; // si
  __int64 v65; // rax
  unsigned __int64 *v66; // rcx
  __int64 k; // r9
  _KPRCB *v68; // rcx
  _KTHREAD *v69; // rax
  bool v70; // al
  _LIST_ENTRY *AwaitingCompletion; // rsi
  bool v72; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v74; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v76; // rax
  struct _KPRCB *v77; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v79; // al
  char v80; // cl
  int IsEnabledNoReportingNoInline; // eax
  unsigned int BasePriority; // ecx
  int v83; // r9d
  unsigned int PriorityDecrement; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  struct _KPRCB *v87; // rcx
  signed __int32 *v88; // r8
  signed __int32 v89; // eax
  signed __int32 v90; // ett
  bool v91; // al
  struct _KPRCB *v92; // rcx
  signed __int32 *v93; // r8
  signed __int32 v94; // eax
  signed __int32 v95; // ett
  signed __int32 v96; // eax
  signed __int32 v97; // ett
  unsigned int v98; // r8d
  signed __int32 v99[8]; // [rsp+0h] [rbp-49h] BYREF
  __int64 v100; // [rsp+28h] [rbp-21h]
  __int64 v101; // [rsp+30h] [rbp-19h] BYREF
  struct _KTHREAD *v102; // [rsp+38h] [rbp-11h]
  struct _SINGLE_LIST_ENTRY v103; // [rsp+40h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-1h] BYREF
  __int64 v105; // [rsp+50h] [rbp+7h] BYREF
  unsigned int SingleTargetIndex; // [rsp+58h] [rbp+Fh]
  __int64 v107; // [rsp+5Ch] [rbp+13h]
  int v109; // [rsp+C8h] [rbp+7Fh]

  CurrentThread = KeGetCurrentThread();
  v4 = Interval;
  v5 = Interval->QuadPart == 0;
  v102 = CurrentThread;
  v7 = WaitMode;
  if ( v5 && WaitMode && !Alertable && (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 )
  {
    return KeYieldExecution(0);
  }
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v109 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    LOBYTE(v109) = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      CurrentThread = v102;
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
    v70 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v72 = v70;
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
          v74 = AwaitingCompletion->Flink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion
            || (Blink = AwaitingCompletion->Blink, Blink->Flink != AwaitingCompletion) )
          {
            __fastfail(3u);
          }
          Blink->Flink = v74;
          v74->Blink = Blink;
        }
        v76 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v76[3].Blink;
      }
      if ( v72 )
      {
        v77 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v77->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v89 = *SchedulerAssist;
          do
          {
            v90 = v89;
            v89 = _InterlockedCompareExchange(SchedulerAssist, v89 & 0xFFDFFFFF, v89);
          }
          while ( v90 != v89 );
          if ( (v89 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v77);
          }
        }
        _enable();
      }
      if ( (unsigned int)KiSrcuReportQuiescent((__int64)&AwaitingCompletion[-1].Blink, (__int64)CurrentPrcb) )
      {
        KiSrcuFlushCompleted((__int64 *)AwaitingCompletion[3].Flink, 0);
      }
    }
    else if ( v70 )
    {
      v87 = KeGetCurrentPrcb();
      v88 = (signed __int32 *)v87->SchedulerAssist;
      if ( v88 )
      {
        _m_prefetchw(v88);
        v94 = *v88;
        do
        {
          v95 = v94;
          v94 = _InterlockedCompareExchange(v88, v94 & 0xFFDFFFFF, v94);
        }
        while ( v95 != v94 );
        if ( (v94 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v87);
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
    v91 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v99, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F16428;
    }
    if ( v91 )
    {
      v92 = KeGetCurrentPrcb();
      v93 = (signed __int32 *)v92->SchedulerAssist;
      if ( v93 )
      {
        _m_prefetchw(v93);
        v96 = *v93;
        do
        {
          v97 = v96;
          v96 = _InterlockedCompareExchange(v93, v96 & 0xFFDFFFFF, v96);
        }
        while ( v97 != v96 );
        if ( (v96 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v92);
        }
      }
      _enable();
    }
  }
  if ( CurrentPrcb->RcuData.GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v65 = 32LL * CurrentPrcb->Number;
    v66 = (unsigned __int64 *)(0x140000000LL + v65 + 15819968);
    if ( (*(_QWORD *)(*(_QWORD *)((char *)&unk_140F164C8 + v65) + 48LL) & *v66) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v66, CurrentPrcb->RcuData.GraceSequenceQuiescent, 0) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
  CurrentThread = v102;
LABEL_9:
  if ( v4->HighPart < 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    CurrentThread = v102;
    LODWORD(v101) = 2;
    v10.QuadPart = InterruptTimePrecise - SharedUserData.InterruptTimeBias - v102->RelativeTimerBias - v4->QuadPart;
  }
  else
  {
    v10 = *v4;
    LODWORD(v101) = 1;
  }
  PerformanceCounter = v10;
  while ( 1 )
  {
    WaitIrql = v9->WaitIrql;
    v103.Next = 0LL;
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
              CurrentThread = v102;
              goto LABEL_19;
            }
            for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
            {
              v53 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v53 + 35) & 1) != 0 )
              {
                v54 = *(_QWORD *)(v53 + 36728);
                if ( !v54 || !*(_BYTE *)(v54 + 65) || !*(_BYTE *)(v54 + 64) )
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
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v14, 2);
      }
      CurrentThread = v102;
      v9->WaitIrql = 0;
    }
    QuadPart = PerformanceCounter.QuadPart;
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
      v103.Next = 0LL;
      if ( (v109 & 2) != 0 )
      {
        KiClearPriorityFloor((ULONG_PTR)CurrentThread, &v103, CurrentThread->WobPriority, 1);
        CurrentThread = v102;
        v102->WobPriority = 32;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( (v109 & 1) != 0 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v103, WaitIrql);
        return v16;
      }
      else
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
        }
        __writecr8(WaitIrql);
        return v16;
      }
    }
    WobPriority = (unsigned int)v101;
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
      v21 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !v9->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v21 = QuadPart + ThreadTimerDelay;
      }
      WobPriority = (unsigned int)v101;
    }
    else
    {
      if ( !QuadPart )
      {
        break;
      }
      v21 = QuadPart;
      v22 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v22 > v21 )
    {
      break;
    }
    CurrentThread->WaitBlock[0].Object = (PVOID)-1LL;
    CurrentThread->WaitBlockFill4[17] = 5;
    v100 = 0LL;
    CurrentThread->WaitBlockCount = 1;
    v59 = KiCommitThreadWait(
            (ULONG_PTR)CurrentThread,
            (__int64 *)&CurrentThread->320,
            WobPriority,
            QuadPart,
            v109,
            (void *volatile *)v100);
    if ( v59 != STATUS_KERNEL_APC )
    {
      if ( v59 == STATUS_TIMEOUT )
      {
        return 0;
      }
      return v59;
    }
    LOBYTE(v109) = 0;
    v62 = KeGetCurrentIrql();
    if ( v62 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v58) = 2;
      KiRaiseIrqlProcessIrqlFlags(v62, v58);
    }
    CurrentThread = v102;
    v9->WaitIrql = v62;
  }
  v24 = KeGetCurrentPrcb();
  CurrentThread->WaitBlockFill6[68] = 2;
  _InterlockedOr(v99, 0);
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
          CurrentThread = v102;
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
  v103.Next = 0LL;
  Next = 0LL;
  if ( (v109 & 2) != 0 )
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
            CurrentThread = v102;
            goto LABEL_179;
          }
          CurrentThread = v102;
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
    v61 = CurrentThread->PriorityFloorCounts[WobPriority];
    if ( !v61 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, CurrentThread->WobPriority, 2uLL, 0LL);
    }
    v79 = v61 - 1;
    CurrentThread->PriorityFloorCounts[WobPriority] = v79;
    if ( v79
      || (v80 = WobPriority,
          WobPriority = CurrentThread->PriorityFloorSummary,
          LODWORD(WobPriority) = WobPriority ^ (1 << v80),
          CurrentThread->PriorityFloorSummary = WobPriority,
          (unsigned int)WobPriority >= 1 << v80)
      || CurrentThread->Priority > 31 )
    {
LABEL_244:
      Next = v103.Next;
      CurrentThread->WobPriority = 32;
      CurrentThread->ThreadLock = 0LL;
      goto LABEL_62;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    CurrentThread = v102;
    BasePriority = v102->BasePriority;
    v83 = BasePriority;
    if ( IsEnabledNoReportingNoInline )
    {
      if ( (char)BasePriority < 16 )
      {
        WobPriority = BasePriority + (v102->PriorityDecrement & 0xF);
        if ( (int)WobPriority <= (int)BasePriority )
        {
          WobPriority = BasePriority;
        }
        DecayBoost = 0;
        if ( v102->DecayBoost > 0 )
        {
          DecayBoost = v102->DecayBoost;
        }
        v83 = WobPriority + DecayBoost;
        if ( v83 >= 16 )
        {
          v83 = 15;
        }
        PriorityDecrement = (unsigned __int16)v102->PriorityDecrement;
        if ( (unsigned __int8)(PriorityDecrement >> 4) > v83 )
        {
          v83 = (unsigned __int8)(PriorityDecrement >> 4);
        }
      }
      PriorityFloorSummary = v102->PriorityFloorSummary;
      if ( !PriorityFloorSummary )
      {
        goto LABEL_242;
      }
    }
    else
    {
      if ( (char)BasePriority < 16 )
      {
        WobPriority = BasePriority + (v102->PriorityDecrement & 0xF);
        if ( __OFSUB__((_DWORD)WobPriority, BasePriority) || (_DWORD)WobPriority == BasePriority )
        {
          WobPriority = BasePriority;
        }
        v83 = BasePriority + v102->DecayBoost;
        if ( v83 <= (int)WobPriority )
        {
          v83 = WobPriority;
        }
        v98 = (unsigned __int16)v102->PriorityDecrement;
        if ( (unsigned __int8)(v98 >> 4) > v83 )
        {
          v83 = (unsigned __int8)(v98 >> 4);
        }
        if ( v83 >= 16 && (*((_DWORD *)&v102->0 + 1) & 0x400000) == 0 )
        {
          v83 = 15;
        }
      }
      PriorityFloorSummary = v102->PriorityFloorSummary;
      if ( !PriorityFloorSummary )
      {
        goto LABEL_242;
      }
    }
    _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
    LODWORD(v101) = 0;
    if ( v83 < PriorityFloorSummary )
    {
      v83 = PriorityFloorSummary;
    }
LABEL_242:
    if ( v83 < v102->Priority )
    {
      KiSetPriorityThread(v102, &v103, v83);
      CurrentThread = v102;
    }
    goto LABEL_244;
  }
LABEL_62:
  v27.Flags = (unsigned __int8)CurrentThread->WaitRegister;
  if ( (v27.Flags & 0x38) == 0 )
  {
    v57 = CurrentThread->WaitIrql;
    if ( (v109 & 1) != 0 )
    {
      v63 = v103.Next;
      if ( v103.Next )
      {
        v64 = 0;
        v103.Next = v103.Next->Next;
        do
        {
          KiDeferredReadySingleThread(v24, v63 - 27, &v103, 0LL);
          v63 = v103.Next;
          ++v64;
          if ( v103.Next )
          {
            v103.Next = v103.Next->Next;
          }
          if ( (v64 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&v24->DeferredDispatchInterrupts);
          }
        }
        while ( v63 );
        v20 = 0;
      }
      KiFlushSoftwareInterruptBatch(&v24->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch((__int64)v24, (struct _KTHREAD *)(unsigned __int8)v57);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v57);
      }
      __writecr8(v57);
    }
    goto LABEL_87;
  }
  if ( (v27.Flags & 0x18) == 0 )
  {
    if ( Next )
    {
      v47 = 0;
      v103.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(v24, Next - 27, &v103, 0LL);
        Next = v103.Next;
        ++v47;
        if ( v103.Next )
        {
          v103.Next = v103.Next->Next;
        }
        if ( (v47 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&v24->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
    }
    TargetType = v24->DeferredDispatchInterrupts.TargetType;
    if ( TargetType )
    {
      if ( TargetType == 1 )
      {
        v49 = 31;
        v50 = KeGetCurrentPrcb();
        Level = v24->DeferredDispatchInterrupts.Level;
        SingleTargetIndex = v24->DeferredDispatchInterrupts.SingleTargetIndex;
        v105 = 6LL;
        ++v50->SynchCounters.IpiSendSoftwareInterruptCount;
        v107 = 0LL;
        if ( Level != 1 )
        {
          v49 = 47;
        }
        HalpInterruptSendIpi((__int64)&v105, v49);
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
    KiCheckForThreadDispatch((__int64)v24, (struct _KTHREAD *)WobPriority);
    KiDeliverApc(0, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
    }
    __writecr8(0LL);
    goto LABEL_87;
  }
  v101 = 0LL;
  if ( (v27.Flags & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0xCu);
  }
  StaticRescheduleContext = v24->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit(v24, 1, &v101);
  if ( !v24->NextThread )
  {
    KiStartRescheduleContext(StaticRescheduleContext, &v101, 0LL);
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
          v68 = StaticRescheduleContext->ProcessorEntries[k].Prcb;
          StaticRescheduleContext->ProcessorEntries[k].CompareThread = v68->IdleThread;
          StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags & 0xC0 | 5;
          v69 = v68->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[k].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[k].NewThread = v69;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v103);
    KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, v24, 0, &v103);
  }
  KiReleasePrcbLocksForIsolationUnit(&v101);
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
    v37 = StaticRescheduleContext->ProcessorEntries[v34].Prcb;
    if ( (v36 & 0x10) != 0 )
    {
      v39 = v24->DeferredDispatchInterrupts.TargetType;
      if ( !v39 )
      {
LABEL_76:
        v24->DeferredDispatchInterrupts.TargetType = 1;
        v24->DeferredDispatchInterrupts.SingleTargetIndex = v37->Number;
        goto LABEL_77;
      }
      if ( v39 == 1 )
      {
        v40 = v24->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v40 == v37->Number )
        {
          goto LABEL_77;
        }
        v24->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(p_Count, v40);
      }
      Group = v37->Group;
      GroupSetMember = v37->GroupSetMember;
      if ( v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
LABEL_109:
        v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
        goto LABEL_77;
      }
LABEL_103:
      if ( v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
      {
        goto LABEL_77;
      }
      v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
      goto LABEL_109;
    }
    if ( (v36 & 8) != 0 && v37->IdleHalt )
    {
      v38 = v24->DeferredDispatchInterrupts.TargetType;
      if ( !v38 )
      {
        goto LABEL_76;
      }
      if ( v38 == 1 )
      {
        v43 = v24->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v43 == v37->Number )
        {
          goto LABEL_77;
        }
        v24->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(p_Count, v43);
      }
      Group = v37->Group;
      GroupSetMember = v37->GroupSetMember;
      if ( v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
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
      if ( v37->SchedulerAssist )
      {
        if ( v24->SchedulerAssist )
        {
          if ( v24 != v37 )
          {
            v44 = *(_DWORD *)v37->SchedulerAssist;
            if ( (v44 & 0x100000) != 0
              || (v44 & 0x40000) != 0
              && (unsigned __int8)v44 < StaticRescheduleContext->ProcessorEntries[v34].KickPriority )
            {
              v5 = HvlpVirtualProcessorsIdentityMapped == 0;
              v45 = v24->SchedulerAssist;
              v45[3] = 2;
              Number = v37->Number;
              if ( v5 )
              {
                p_Count = &v24->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
                LODWORD(Number) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              v45[2] = Number;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v37->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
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
  KiFlushSoftwareInterruptBatch(&v24->DeferredDispatchInterrupts);
LABEL_86:
  KiProcessDeferredReadyList(v24, &v103, v102->WaitIrql);
LABEL_87:
  if ( !Interval->QuadPart )
  {
    return KeYieldExecution(0);
  }
  return v20;
}

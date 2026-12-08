/*
 * XREFs of KiInsertQueueDpc
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiChargeSchedulingGroupCycleTime@@YAEPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@@Z
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiFlushScbReferences@@YAXPEAU_KPRCB@@PEAU_KSCB@@@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     CmFcManagerNotifyFeatureUsage
 *     CmFcManagerRecordFeatureUsage
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     DifKeInsertQueueDpcWrapper
 *     EtwpCovSampCaptureApcRelease
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampCaptureQueueRebalance
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpPrepareDirtyBuffer
 *     EtwpQueueApcPoolDpc
 *     EtwpRequestFlushTimer
 *     EtwpReserveTraceBuffer
 *     EtwSendTraceBuffer
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpSvmFaultRoutine
 *     ExpTimeRefreshCallback
 *     ExQueueDebuggerWorker
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     HalpCmciHandler
 *     HalpCmciInitProcessor
 *     HalpDmaControllerCancelTransfer
 *     HalpDmaControllerInterruptRoutine
 *     HalpInsertSecondarySignalList
 *     HalpIommuReportIommuFault
 *     HalpIommuTraceFault
 *     HalpMcaQueueDpc
 *     HalpPmuReservedResourcesProcessorCallback
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerDpcRoutine
 *     HsaHandleInterrupt
 *     HvlSharedIsr
 *     IopAllocateIrpPrivate
 *     IopLiveDumpCorralProcessors
 *     IopReleaseFileObjectLock
 *     IoProcessPassiveInterrupts
 *     IvtHandleInterrupt
 *     KeAccumulateTicks
 *     KeCheckAndApplyBamQos
 *     KeClockInterruptNotify
 *     KeDeleteMutant
 *     KeGenericCallDpcEx
 *     KeInsertQueueDpc
 *     KeMaskInterrupt
 *     KePulseEvent
 *     KeRegisterObjectDpc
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
 *     KeUpdatePendingQosRequest
 *     KeWakeWaitChain
 *     KiAddThreadToPrcbQueue
 *     KiAltContextWorkQueueAddItem
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiComputeDispatchInterruptCost
 *     KiDeferredReadySingleThread
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiExpireTimer2
 *     KiForegroundTimerCallback
 *     KiInitializeUserApc
 *     KiInitiateGenericCallDpc
 *     KiInsertSecondarySignalList
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRegisterBugcheckRecoveryCallback
 *     KiResetForceIdle
 *     KiResumeThread
 *     KiRollbackSlistPops
 *     KiRundownMutants
 *     KiScheduleBugcheckRecovery
 *     KiScheduleNextForegroundBoost
 *     KiScheduleSoftParkElectionIfNecessary
 *     KiSearchForNewThread
 *     KiSetBasePriorityAndClearDecrement
 *     KiSrcuFlushCompleted
 *     KiSrcuNotifyWorkerSelectAndQueue
 *     KiSrcuRequiresRebalance
 *     KiStartForceParkSingleDutyCycleTimerCallback
 *     KiStopForceParkSingleDutyCycleTimerCallback
 *     KiSwapThread
 *     KiTimerWaitTest
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateThreadPriority
 *     KiUpdateTime
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 *     KiWakePriQueueWaiter
 *     MiReleaseControlAreaWaiters
 *     MiRestoreTransitionPte
 *     MmSetAccessLogging
 *     ObpDeferObjectDeletion
 *     ObpDeferPushRefDerefInfo
 *     PopIdleWakeAssignAccountingToSource
 *     PopQueueTargetDpc
 *     PpmCheckContinueExecution
 *     PpmCheckQueuePhaseActions
 *     PpmExecutePeriodicPerfCheck
 *     PpmHeteroDispatchHgsInterrupt
 *     WheaDeferredRecoveryService
 *     WheaFlushETWEventsAddWorkRtn
 *     WheapDeferredRecoveryServiceDpcRoutine
 *     WheapWorkQueueAddItem
 * Callees:
 *     EtwTraceCpuPartitionDpcSchedulingViolation
 *     EtwTraceDpcEnqueueEvent
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiAcquireSpinLockInstrumented
 *     KiCheckPrcbAffinityEx
 *     KiHvEnlightenedGuestPriorityKick
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiSetDpcRequestFlag
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall KiInsertQueueDpc(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned __int8 a5)
{
  ULONG_PTR v5; // rbx
  int v8; // edi
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // r13
  struct _KPRCB *v11; // rsi
  unsigned __int8 v12; // bl
  volatile signed __int32 *p_DpcLock; // r14
  signed __int64 IsrDpcStats; // rcx
  int *v16; // rax
  _SINGLE_LIST_ENTRY *v17; // rcx
  volatile signed __int32 *SchedulerAssist; // rcx
  _RTL_HASH_TABLE *DpcRuntimeHistoryHashTable; // rax
  unsigned int BucketAndMaskBitCounts; // ecx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct _KAFFINITY_EX *v23; // r10
  char v24; // al
  char v25; // r8
  char v26; // al
  __int16 v27; // r9
  __int16 v28; // ax
  __int16 v29; // r10
  unsigned int v30; // ecx
  signed __int16 v31; // r8
  int v32; // r8d
  unsigned __int64 v33; // rax
  unsigned int v34; // r8d
  unsigned int i; // eax
  struct _KPRCB *v36; // rax
  struct _SINGLE_LIST_ENTRY *Next; // rax
  bool v38; // al
  __int64 v39; // r8
  int v40; // edx
  bool v41; // r9
  bool v42; // [rsp+40h] [rbp-B8h]
  int v43; // [rsp+44h] [rbp-B4h]
  int Number; // [rsp+48h] [rbp-B0h]
  int v45; // [rsp+4Ch] [rbp-ACh]
  int v46; // [rsp+50h] [rbp-A8h]
  volatile int *v47; // [rsp+58h] [rbp-A0h]
  _KDPC_DATA *DpcData; // [rsp+60h] [rbp-98h]
  _SINGLE_LIST_ENTRY **p_LastEntry; // [rsp+68h] [rbp-90h]
  _SINGLE_LIST_ENTRY **v50; // [rsp+70h] [rbp-88h]
  unsigned __int64 v51; // [rsp+78h] [rbp-80h]
  _BYTE v52[20]; // [rsp+80h] [rbp-78h] BYREF
  int *p_DpcCount; // [rsp+98h] [rbp-60h]
  __int64 v54; // [rsp+A0h] [rbp-58h]
  unsigned int *p_LongDpcPresent; // [rsp+A8h] [rbp-50h]
  int *v56; // [rsp+B0h] [rbp-48h]
  __int64 retaddr; // [rsp+F8h] [rbp+0h]
  int *p_DpcQueueDepth; // [rsp+100h] [rbp+8h]
  __int64 v59; // [rsp+108h] [rbp+10h]

  v59 = a2;
  v5 = *(unsigned __int16 *)(BugCheckParameter2 + 2);
  v8 = DWORD1(PerfGlobalGroupMask[0]) & 0x40000;
  v43 = DWORD1(PerfGlobalGroupMask[0]) & 0x40000;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (unsigned __int16)v5 < 0x800u )
  {
    v11 = CurrentPrcb;
    Number = CurrentPrcb->Number;
    v42 = (_WORD)v5 != (unsigned __int16)Number;
  }
  else
  {
    Number = v5 - 2048;
    v11 = (struct _KPRCB *)KiProcessorBlock[(unsigned int)(v5 - 2048)];
    if ( !v11 )
    {
      KeBugCheckEx(0xC7u, 3uLL, BugCheckParameter2, v5, (unsigned int)KeNumberProcessors_0);
    }
    v42 = 0;
  }
  v12 = 0;
  v46 = 0;
  v45 = 0;
  v51 = 0LL;
  if ( (v11->GroupSetMember & *(_QWORD *)(BugCheckParameter2 + 16)) == 0 )
  {
    _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 16), v11->GroupIndex);
  }
  if ( *(_BYTE *)BugCheckParameter2 == 26 && v11->ThreadDpcEnable )
  {
    DpcData = &v11->DpcData[1];
    p_DpcLock = (volatile signed __int32 *)&v11->DpcData[1].DpcLock;
    p_DpcQueueDepth = (int *)&v11->DpcData[1].DpcQueueDepth;
    v47 = &v11->DpcData[1].DpcQueueDepth;
    p_DpcCount = (int *)&v11->DpcData[1].DpcCount;
    p_LastEntry = &v11->DpcData[1].DpcList.LastEntry;
    v50 = &v11->DpcData[1].DpcList.LastEntry;
    p_LongDpcPresent = &v11->DpcData[1].LongDpcPresent;
    v56 = (int *)&v11->DpcData[1].DpcQueueDepth;
  }
  else
  {
    p_DpcCount = (int *)&v11->DpcData[0].DpcCount;
    p_DpcQueueDepth = (int *)&v11->DpcData[0].DpcQueueDepth;
    v50 = &v11->DpcData[0].DpcList.LastEntry;
    v47 = &v11->DpcData[0].DpcQueueDepth;
    p_LongDpcPresent = &v11->DpcData[0].LongDpcPresent;
    DpcData = v11->DpcData;
    v56 = (int *)&v11->DpcData[0].DpcQueueDepth;
    p_DpcLock = (volatile signed __int32 *)&v11->DpcData[0].DpcLock;
    p_LastEntry = &v11->DpcData[0].DpcList.LastEntry;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(p_DpcLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(p_DpcLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(p_DpcLock);
  }
  IsrDpcStats = 1LL;
  if ( Number == CurrentPrcb->Number )
  {
    IsrDpcStats = (signed __int64)CurrentPrcb->IsrDpcStats;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 56), IsrDpcStats, 0LL) )
  {
    v45 = *p_DpcQueueDepth;
    *v47 = *p_DpcQueueDepth + 1;
    v16 = p_DpcCount;
    ++*p_DpcCount;
    *(_QWORD *)(BugCheckParameter2 + 40) = v59;
    *(_QWORD *)(BugCheckParameter2 + 48) = a3;
    if ( v8 )
    {
      v45 = *p_DpcQueueDepth;
      v46 = *v16;
    }
    v17 = (_SINGLE_LIST_ENTRY *)(BugCheckParameter2 + 8);
    v12 = 1;
    if ( *(_BYTE *)(BugCheckParameter2 + 1) == 2 )
    {
      Next = DpcData->DpcList.ListHead.Next;
      if ( !DpcData->DpcList.ListHead.Next )
      {
        *p_LastEntry = v17;
      }
      v17->Next = Next;
      DpcData->DpcList.ListHead.Next = v17;
    }
    else
    {
      v17->Next = 0LL;
      (*v50)->Next = v17;
      *v50 = v17;
    }
    if ( v42 )
    {
      *(_WORD *)(BugCheckParameter2 + 2) = Number;
    }
    SchedulerAssist = (volatile signed __int32 *)v11->SchedulerAssist;
    if ( SchedulerAssist && DpcData == v11->DpcData )
    {
      _InterlockedIncrement(SchedulerAssist + 7);
    }
    else if ( DpcData != v11->DpcData )
    {
      goto LABEL_19;
    }
    DpcRuntimeHistoryHashTable = v11->DpcRuntimeHistoryHashTable;
    if ( DpcRuntimeHistoryHashTable )
    {
      BucketAndMaskBitCounts = DpcRuntimeHistoryHashTable->BucketAndMaskBitCounts;
      if ( BucketAndMaskBitCounts >= 0x20 )
      {
        v54 = *(_QWORD *)(BugCheckParameter2 + 24) & (-1LL << (BucketAndMaskBitCounts & 0x1F));
        v21 = (__int64)&v11->DpcRuntimeHistoryHashTable->Buckets[((BucketAndMaskBitCounts >> 5) - 1) & (HIBYTE(v54) + 37 * (BYTE6(v54) + 37 * (BYTE5(v54) + 37 * (BYTE4(v54) + 37 * (BYTE3(v54) + 37 * (BYTE2(v54) + 37 * (BYTE1(v54) + 37 * ((unsigned __int8)v54 + 11623883))))))))];
        v22 = -1LL << (BucketAndMaskBitCounts & 0x1F);
        do
        {
          v21 = *(_QWORD *)v21;
          if ( (v21 & 1) != 0 )
          {
            goto LABEL_88;
          }
        }
        while ( v54 != (v22 & *(_QWORD *)(v21 + 8)) );
        if ( !v21 )
        {
LABEL_88:
          v12 = 1;
          v8 = v43;
          goto LABEL_19;
        }
        v8 = v43;
        v12 = 1;
        v51 = *(_QWORD *)(v21 + 16);
        if ( v51 <= (unsigned int)KiLongDpcRuntimeThresholdCycles )
        {
          v51 = *(_QWORD *)(v21 + 16);
        }
        else
        {
          *p_LongDpcPresent = 1;
        }
      }
    }
  }
LABEL_19:
  if ( a4 )
  {
    _InterlockedAnd(a4, ~((a5 << 24) | 0x80));
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)p_DpcLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_DpcLock, retaddr);
  }
  if ( v12 )
  {
    if ( v8 )
    {
      EtwTraceDpcEnqueueEvent(
        0x7E35C6C7F3DD7277LL
      * (KiWaitNever ^ __ROR8__(
                         *(_QWORD *)(BugCheckParameter2 + 24) ^ _byteswap_uint64(KiWaitAlways ^ BugCheckParameter2),
                         KiWaitNever)),
        *(__int64 (__fastcall **)())(BugCheckParameter2 + 24),
        v45,
        v46,
        Number,
        *(_BYTE *)(BugCheckParameter2 + 1),
        v51);
    }
    if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 && v11 != CurrentPrcb && (_KDPC *)BugCheckParameter2 != &v11->CallDpc )
    {
      KiCheckPrcbAffinityEx(*(struct _KAFFINITY_EX **)KiSystemCpuPartition, CurrentPrcb);
      v24 = KiCheckPrcbAffinityEx(v23, v11);
      if ( v25 != (v24 == 0) )
      {
        EtwTraceCpuPartitionDpcSchedulingViolation(*(_QWORD *)(BugCheckParameter2 + 24), v11->Number);
      }
    }
    if ( DpcData == &v11->DpcData[1] )
    {
      if ( (KiSetDpcRequestFlag((unsigned __int16 *)&v11->DpcRequestSlot[1], 2) & 0xAF) != 0 )
      {
        goto LABEL_24;
      }
      v28 = 36;
      v27 = 4;
LABEL_57:
      v29 = 175;
      if ( v11 == CurrentPrcb )
      {
        v29 = 169;
        v27 = v28;
      }
      v30 = 0;
      _m_prefetchw(&v11->14652);
      v31 = v11->DpcRequestSlot[0];
      if ( v31 == _InterlockedCompareExchange16((volatile signed __int16 *)&v11->14652, v27 | v31, v31) )
      {
LABEL_66:
        if ( ((unsigned __int16)v31 & (unsigned __int16)v29) == 0 )
        {
          if ( v11 == CurrentPrcb )
          {
            if ( CurrentPrcb->NestingLevel )
            {
              CurrentPrcb->InterruptRequest = 1;
            }
            else
            {
              *(_OWORD *)&v52[4] = 0LL;
              if ( (KiTrapFeatures & 0x10) != 0 )
              {
                v38 = HalpDisableInterrupts();
                v40 = *(_DWORD *)(v39 + 168);
                v41 = v38;
                *(_DWORD *)(v39 + 168) = v40 | 4;
                if ( !v40 )
                {
                  __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
                }
                if ( v41 )
                {
                  _enable();
                }
              }
              *(_DWORD *)v52 = 5;
              HalpInterruptSendIpi((__int64)v52, 0x2Fu);
            }
          }
          else if ( v11->CurrentThread != v11->IdleThread || v11->IdleHalt )
          {
            KiHvEnlightenedGuestPriorityKick(CurrentPrcb, v11, KiVpThreadSystemWorkPriority);
            v36 = KeGetCurrentPrcb();
            *(_QWORD *)v52 = 6LL;
            *(_DWORD *)&v52[8] = Number;
            ++v36->SynchCounters.IpiSendSoftwareInterruptCount;
            *(_QWORD *)&v52[12] = 0LL;
            HalpInterruptSendIpi((__int64)v52, 0x2Fu);
          }
        }
        goto LABEL_24;
      }
      while ( !v30 )
      {
        if ( (_DWORD)KeNumberProcessors_0 != 1 )
        {
          v32 = 64;
LABEL_63:
          v30 = v32;
          v33 = __rdtsc();
          v34 = 10 * (v32 + ((v32 - 1) & (unsigned int)v33)) / SharedUserData.CyclesPerYield;
          for ( i = 0; i < v34; ++i )
          {
            _mm_pause();
          }
        }
        _m_prefetchw(&v11->14652);
        v31 = v11->DpcRequestSlot[0];
        if ( v31 == _InterlockedCompareExchange16((volatile signed __int16 *)&v11->14652, v27 | v31, v31) )
        {
          goto LABEL_66;
        }
      }
      v32 = v30;
      if ( v30 < 0x1FFF )
      {
        v32 = 2 * v30;
      }
      goto LABEL_63;
    }
    if ( *v56 < v11->MaximumDpcQueueDepth )
    {
      v26 = *(_BYTE *)(BugCheckParameter2 + 1);
      if ( CurrentPrcb == v11 )
      {
        if ( !v26 && v11->DpcRequestRate >= v11->MinimumDpcRate )
        {
LABEL_83:
          if ( (KiSetDpcRequestFlag((unsigned __int16 *)&v11->14652, 16) & 0xAF) != 0
            || (v11->SchedulerSubNode->DeepIdleSet & v11->GroupSetMember) == 0 )
          {
            goto LABEL_24;
          }
        }
      }
      else if ( (unsigned __int8)(v26 - 2) > 1u )
      {
        goto LABEL_83;
      }
    }
    v27 = 2;
    v28 = 34;
    goto LABEL_57;
  }
LABEL_24:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v12;
}

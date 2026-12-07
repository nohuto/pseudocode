/*
 * XREFs of KiStackAttachProcess
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     AlpcViewDestroyProcedure
 *     CmpFinishSystemHivesLoad
 *     CmpMountPreloadedHives
 *     CmSiProcessTupleStartFromHandle
 *     CmSiSetProcessWorkingSetMaximum
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpPostFakeThreadMessages
 *     DbgkSendSystemDllMessages
 *     EmpMapPhysicalAddress
 *     EtwpAddRegEntryToGroup
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnableGuid
 *     EtwpPsProvProcessEnumCallback
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpTiQueryVad
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUMGLEnabled
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     ExpDebuggerWorker
 *     ExpSvmServicePageFault
 *     ExpWnfWriteStateData
 *     IopRaiseHardError
 *     IoRaiseHardError
 *     IoRemoveIoCompletion
 *     KeCopyXfdMaskToTeb
 *     KeForceAttachProcess
 *     KeSecureProcess
 *     KeSetExpectedConcurrencyCountProcess
 *     KeStackAttachProcess
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KiTpReadImageData
 *     KiTpWriteMemory
 *     MiAllocateChildVads
 *     MiAllocateProcessVads
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiAllocateVirtualMemory
 *     MiAttachWorkingSet
 *     MiBuildForkPageTable
 *     MiCloneAncillaryVadInfo
 *     MiCloneNoChange
 *     MiCloneProcessAddressSpace
 *     MiCombineIdenticalPages
 *     MiCopyLargeVad
 *     MiCopyPagesIntoEnclave
 *     MiCreateUserPhysicalView
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteFinalPageTables
 *     MiEmptyAccessLogs
 *     MiFinishLastForkPageTable
 *     MiInsertChildVads
 *     MiLoadDataIntoVsmEnclave
 *     MiLockProcessParentPage
 *     MiLockUnlockVmPrepare
 *     MiLogHotPatchRundownForProcess
 *     MiMapImageForEnclaveUse
 *     MiPrepareWriteWatchPacket
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiQueryPtePrepare
 *     MiReturnCloneResources
 *     MiScrubActiveLargePage
 *     MiStoreDiscardPoisonedPage
 *     MiTrimAllWorkingSets
 *     MiTrimViewPrepare
 *     MiUnmapImageForEnclaveUse
 *     MiWalkAllWorkingSets
 *     MmAssignProcessToJob
 *     MmCreatePeb
 *     MmCreateShadowMapping
 *     MmCreateTeb
 *     MmDeleteShadowMapping
 *     MmEnforceWorkingSetLimit
 *     MmFlushVirtualMemory
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmProbeAndLockProcessPages
 *     MmProcessWorkingSetControl
 *     MmQueryVirtualMemory
 *     MmSetCommitReleaseEligibility
 *     MmUpdateOldWorkingSetPages
 *     NtCreateEnclave
 *     NtFreeUserPhysicalPages
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtProtectVirtualMemory
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationProcess
 *     NtResetWriteWatch
 *     NtSetInformationProcess
 *     NtSetInformationVirtualMemory
 *     ObDuplicateObject
 *     ObSetHandleAttributes
 *     PfSnAppLaunchScenarioControl
 *     PfSnAsyncPrefetchWorker
 *     PfSnPopulateReadList
 *     PoEnergyContextStart
 *     PopStateTransitionTimeoutDispatch
 *     PsAttachSession
 *     PsCreateMinimalProcess
 *     PsDispatchIumService
 *     PsMapSystemDlls
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAttachSession
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspFindFirstThreadByTebValue
 *     PspInitPhase3
 *     PspIsProcessReadyForRemoteThread
 *     PspIumResolveVirtualFault
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspQueryQuotaLimits
 *     PspSetQuotaLimits
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspTrySetProcessPebThrottlingFlags
 *     PspUpdatePebForAffinityChange
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetupUserStack
 *     PsQueryProcessExceptionFlags
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorPartitionMgrStart
 *     SmpKeyedStoreCreate
 *     SmProcessStoreMemoryPriorityRequest
 *     VmpTracingEnabledCallback
 * Callees:
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInSwapSingleProcess
 *     KiLoadDirectoryTableBase
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAddressPolicy
 */

char __fastcall KiStackAttachProcess(_KPROCESS *BugCheckParameter1, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // r10
  __int64 v7; // rax
  unsigned __int8 CurrentIrql; // r15
  int v9; // r12d
  unsigned int v10; // edi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v11; // rcx
  _KPROCESS *Process; // rax
  $4EE34C66A531187EEFAF0B42B79E8B53 *v13; // rdx
  struct _LIST_ENTRY *v14; // r8
  struct _LIST_ENTRY *v15; // rax
  struct _KTHREAD *v16; // r8
  struct _LIST_ENTRY *v17; // rdx
  struct _KPRCB *v18; // rax
  _KPROCESS *v19; // r13
  unsigned __int64 v20; // rbp
  __int64 v21; // rsi
  unsigned __int64 DirectoryTableBase; // rdi
  unsigned __int64 v23; // rax
  struct _LIST_ENTRY *v24; // rax
  unsigned __int64 v25; // rcx
  unsigned int i; // ecx
  __int64 v27; // rdx
  __int64 v28; // r9
  struct _LIST_ENTRY *Flink; // rdx
  struct _KTHREAD *v30; // r8
  struct _KTHREAD **v31; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v33; // rsi
  unsigned __int64 GroupIndex; // rbp
  __int64 Group; // rdi
  int v36; // edx
  unsigned __int8 v37; // cl
  unsigned int v38; // edi
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v40; // rax
  unsigned __int64 v41; // rax
  int v42; // edx
  unsigned __int8 v43; // cl
  unsigned int v46; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = a3;
  LOBYTE(v7) = (a2 & 2) == 0;
  if ( (((KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0) & (unsigned __int8)v7) != 0
    || (*(_DWORD *)&BugCheckParameter1->0 & 0x800) != 0 )
  {
    KeBugCheckEx(
      5u,
      (ULONG_PTR)BugCheckParameter1,
      (ULONG_PTR)CurrentThread->ApcState.Process,
      CurrentThread->ApcStateIndex,
      KeGetPcr()->Prcb.DpcRequestSummary & 0x10001);
  }
  if ( CurrentThread->ApcState.Process == BugCheckParameter1 )
  {
    *(_QWORD *)(a3 + 32) = 1LL;
    return v7;
  }
  CurrentIrql = 0;
  v9 = a2 & 2;
  if ( (a2 & 2) == 0 )
  {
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
LABEL_11:
    if ( !_interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      v4 = a3;
      goto LABEL_13;
    }
    while ( 1 )
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_54:
          HvlNotifyLongSpinWait(v10);
          goto LABEL_18;
        }
        for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
        {
          v27 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v27 + 35) & 1) != 0 )
          {
            v28 = *(_QWORD *)(v27 + 36728);
            if ( !v28 || !*(_BYTE *)(v28 + 65) || !*(_BYTE *)(v28 + 64) )
            {
              goto LABEL_54;
            }
          }
        }
      }
      _mm_pause();
LABEL_18:
      if ( !CurrentThread->ThreadLock )
      {
        goto LABEL_11;
      }
    }
  }
LABEL_13:
  v11 = &CurrentThread->152;
  Process = CurrentThread->ApcState.Process;
  if ( CurrentThread->ApcStateIndex )
  {
    *(_QWORD *)(v4 + 32) = Process;
    *(_BYTE *)(v4 + 40) = CurrentThread->ApcState.InProgressFlags;
    *(_BYTE *)(v4 + 41) = CurrentThread->ApcState.KernelApcPending;
    *(_BYTE *)(v4 + 42) = CurrentThread->ApcState.UserApcPendingAll;
    Flink = v11->ApcState.ApcListHead[0].Flink;
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v11->ApcState.ApcListHead[0].Flink == v11 )
    {
      *(_QWORD *)(v4 + 8) = v4;
      *(_QWORD *)v4 = v4;
      *(_BYTE *)(v4 + 41) = 0;
    }
    else
    {
      Blink = CurrentThread->ApcState.ApcListHead[0].Blink;
      *(_QWORD *)v4 = Flink;
      *(_QWORD *)(v4 + 8) = Blink;
      Flink->Blink = (struct _LIST_ENTRY *)v4;
      Blink->Flink = (struct _LIST_ENTRY *)v4;
    }
    v30 = (struct _KTHREAD *)CurrentThread->ApcState.ApcListHead[1].Flink;
    v31 = (struct _KTHREAD **)(v4 + 16);
    if ( v30 == (struct _KTHREAD *)&CurrentThread->ApcStateFill[16] )
    {
      *(_QWORD *)(v4 + 24) = v31;
      *v31 = (struct _KTHREAD *)v31;
      *(_BYTE *)(v4 + 42) = 0;
    }
    else
    {
      v40 = CurrentThread->ApcState.ApcListHead[1].Blink;
      *v31 = v30;
      *(_QWORD *)(v4 + 24) = v40;
      v30->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v31;
      v40->Flink = (struct _LIST_ENTRY *)v31;
    }
    CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v11;
    v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v11;
    CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
    CurrentThread->ApcState.ApcListHead[1].Flink = &CurrentThread->ApcState.ApcListHead[1];
    *(_WORD *)&CurrentThread->ApcStateFill[40] = 0;
    CurrentThread->ApcState.UserApcPendingAll = 0;
    if ( ($4EE34C66A531187EEFAF0B42B79E8B53 *)v4 == &CurrentThread->600 )
    {
      CurrentThread->ApcStateIndex = 1;
    }
    if ( (a2 & 1) == 0 && (_InterlockedExchangeAdd(&BugCheckParameter1->StackCount.Value, 8u) & 7) != 0 )
    {
      CurrentThread->ThreadLock = 0LL;
      KiInSwapSingleProcess((__int64)CurrentThread, (__int64)BugCheckParameter1, CurrentIrql);
      v43 = KeGetCurrentIrql();
      if ( v43 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v42) = 2;
        KiRaiseIrqlProcessIrqlFlags(v43, v42);
      }
      v46 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v46);
        }
        while ( CurrentThread->ThreadLock );
      }
      v4 = a3;
    }
    CurrentThread->MiscFlags |= 0x800u;
    CurrentThread->ApcState.Process = BugCheckParameter1;
    if ( !v9 )
    {
      CurrentThread->ThreadLock = 0LL;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v33 = *(_QWORD *)(v4 + 32);
    GroupIndex = CurrentPrcb->GroupIndex;
    Group = CurrentPrcb->Group;
    _interlockedbittestandset64(
      (volatile signed __int32 *)&BugCheckParameter1->ActiveProcessors->Bitmap[Group],
      GroupIndex);
    KiLoadDirectoryTableBase((__int64)BugCheckParameter1, BugCheckParameter1->DirectoryTableBase);
    v7 = *(_QWORD *)(v33 + 128);
    _interlockedbittestandreset64((volatile signed __int32 *)(v7 + 8 * Group + 8), GroupIndex);
    CurrentThread->MiscFlags &= ~0x800u;
    if ( !v9 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      LOBYTE(v7) = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    CurrentThread->SavedApcState.Process = Process;
    v13 = &CurrentThread->600;
    CurrentThread->SavedApcState.InProgressFlags = CurrentThread->ApcState.InProgressFlags;
    CurrentThread->SavedApcState.KernelApcPending = CurrentThread->ApcState.KernelApcPending;
    CurrentThread->SavedApcState.UserApcPendingAll = CurrentThread->ApcState.UserApcPendingAll;
    v14 = v11->ApcState.ApcListHead[0].Flink;
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v11->ApcState.ApcListHead[0].Flink == v11 )
    {
      CurrentThread->SavedApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v13;
      v13->SavedApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v13;
      CurrentThread->SavedApcState.KernelApcPending = 0;
    }
    else
    {
      v15 = CurrentThread->ApcState.ApcListHead[0].Blink;
      v13->SavedApcState.ApcListHead[0].Flink = v14;
      CurrentThread->SavedApcState.ApcListHead[0].Blink = v15;
      v14->Blink = (struct _LIST_ENTRY *)v13;
      v15->Flink = (struct _LIST_ENTRY *)v13;
    }
    v16 = (struct _KTHREAD *)CurrentThread->ApcState.ApcListHead[1].Flink;
    v17 = &CurrentThread->SavedApcState.ApcListHead[1];
    if ( v16 == (struct _KTHREAD *)&CurrentThread->ApcStateFill[16] )
    {
      CurrentThread->SavedApcState.ApcListHead[1].Blink = v17;
      v17->Flink = v17;
      CurrentThread->SavedApcState.UserApcPendingAll = 0;
    }
    else
    {
      v24 = CurrentThread->ApcState.ApcListHead[1].Blink;
      v17->Flink = (struct _LIST_ENTRY *)v16;
      CurrentThread->SavedApcState.ApcListHead[1].Blink = v24;
      v16->Header.WaitListHead.Flink = v17;
      v24->Flink = v17;
    }
    CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v11;
    v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v11;
    CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
    CurrentThread->ApcState.ApcListHead[1].Flink = &CurrentThread->ApcState.ApcListHead[1];
    *(_WORD *)&CurrentThread->ApcStateFill[40] = 0;
    CurrentThread->ApcState.UserApcPendingAll = 0;
    CurrentThread->ApcStateIndex = 1;
    if ( (a2 & 1) == 0 && (_InterlockedExchangeAdd(&BugCheckParameter1->StackCount.Value, 8u) & 7) != 0 )
    {
      CurrentThread->ThreadLock = 0LL;
      KiInSwapSingleProcess((__int64)CurrentThread, (__int64)BugCheckParameter1, CurrentIrql);
      v37 = KeGetCurrentIrql();
      if ( v37 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v36) = 2;
        KiRaiseIrqlProcessIrqlFlags(v37, v36);
      }
      v38 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v38 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v38);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
    }
    CurrentThread->MiscFlags |= 0x800u;
    CurrentThread->ApcState.Process = BugCheckParameter1;
    if ( !v9 )
    {
      CurrentThread->ThreadLock = 0LL;
    }
    v18 = KeGetCurrentPrcb();
    v19 = CurrentThread->SavedApcState.Process;
    v20 = v18->GroupIndex;
    v21 = v18->Group;
    _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ActiveProcessors->Bitmap[v21], v20);
    DirectoryTableBase = BugCheckParameter1->DirectoryTableBase;
    if ( KiKvaShadow )
    {
      v23 = DirectoryTableBase | 0x8000000000000000uLL;
      if ( (DirectoryTableBase & 2) == 0 )
      {
        v23 = BugCheckParameter1->DirectoryTableBase;
      }
      __writegsqword(0xB000u, v23);
      KiSetAddressPolicy(BugCheckParameter1->AddressPolicy);
    }
    if ( (HvlEnlightenments & 1) != 0 )
    {
      HvlSwitchVirtualAddressSpace(DirectoryTableBase);
    }
    else
    {
      __writecr3(DirectoryTableBase);
    }
    if ( KiKvaShadow && !KiFlushPcid )
    {
      v25 = __readcr4();
      if ( (v25 & 0x20080) != 0 )
      {
        __writecr4(v25 ^ 0x80);
        __writecr4(v25);
      }
      else
      {
        v41 = __readcr3();
        __writecr3(v41);
      }
    }
    _interlockedbittestandreset64((volatile signed __int32 *)&v19->ActiveProcessors->Bitmap[v21], v20);
    CurrentThread->MiscFlags &= ~0x800u;
    if ( !v9 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    LOBYTE(v7) = a3;
    *(_QWORD *)(a3 + 32) = 0LL;
  }
  return v7;
}

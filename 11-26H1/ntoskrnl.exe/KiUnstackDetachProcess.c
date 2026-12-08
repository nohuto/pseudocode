/*
 * XREFs of KiUnstackDetachProcess
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     AlpcViewDestroyProcedure
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpDetachFromRegistryProcess
 *     CmpFinishSystemHivesLoad
 *     CmpMountPreloadedHives
 *     CmpStartCLFSLog
 *     CmSaveKeyToBuffer
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiProcessTupleStartFromHandle
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     DbgkpMarkProcessPeb
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpPostFakeThreadMessages
 *     DbgkQueueUserExceptionReport
 *     DbgkSendSystemDllMessages
 *     DbgkUserReportWorkRoutine
 *     EmpCacheBiosDate
 *     EmpMapPhysicalAddress
 *     EtwpAddRegEntryToGroup
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnableGuid
 *     EtwpProcessEnumCallback
 *     EtwpPsProvProcessEnumCallback
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpTiQueryVad
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUMGLEnabled
 *     EtwpUpdateProcessTracingCallback
 *     EtwpWriteProcessEvent
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTraceAppStateChange
 *     ExpDebuggerWorker
 *     ExpSvmServicePageFault
 *     ExpWnfWriteStateData
 *     ExSweepHandleTable
 *     IopIsNotNativeDriverImage
 *     IopRaiseHardError
 *     IoRaiseHardError
 *     IoRemoveIoCompletion
 *     KeCopyXfdMaskToTeb
 *     KeSecureProcess
 *     KeSetExpectedConcurrencyCountProcess
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KiTpReadImageData
 *     KiTpWriteMemory
 *     MiAllocateChildVads
 *     MiAllocateProcessVads
 *     MiAllocateUserPhysicalPagesCleanup
 *     MiAllocateUserPhysicalPagesReturnResults
 *     MiAllocateVirtualMemory
 *     MiBuildForkPageTable
 *     MiCloneAncillaryVadInfo
 *     MiCloneNoChange
 *     MiCloneProcessAddressSpace
 *     MiCombineIdenticalPages
 *     MiCopyLargeVad
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiCreateUserPhysicalView
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteAwePageTables
 *     MiDeleteFinalPageTables
 *     MiEmptyAccessLogs
 *     MiFinishLastForkPageTable
 *     MiFlushAllPages
 *     MiGetWorkingSetInfoEx
 *     MiGetWriteWatchFinish
 *     MiHotPatchAllProcesses
 *     MiInsertChildVads
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStoreWorker
 *     MiLoadDataIntoVsmEnclave
 *     MiLockProcessParentPage
 *     MiLockUnlockVmCleanup
 *     MiLogHotPatchRundownForProcess
 *     MiMapImageForEnclaveUse
 *     MiMapViewOfSection
 *     MiQueryDetach
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiQueryPteCleanup
 *     MiReturnCloneResources
 *     MiScrubActiveLargePage
 *     MiStoreDiscardPoisonedPage
 *     MiUnmapImageForEnclaveUse
 *     MiUnmapViewOfSection
 *     MiWaitForInPageComplete
 *     MmAssignProcessToJob
 *     MmCreatePeb
 *     MmCreateShadowMapping
 *     MmCreateTeb
 *     MmDeleteShadowMapping
 *     MmDeleteTeb
 *     MmEnforceWorkingSetLimit
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmFlushVirtualMemory
 *     MmFreeVirtualMemory
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmIsFileMapped
 *     MmPrefetchVirtualMemory
 *     MmProbeAndLockProcessPages
 *     MmProcessWorkingSetControl
 *     MmSecureVirtualMemoryAgainstWrites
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
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 *     ObCloseHandleTableEntry2
 *     ObDuplicateObject
 *     ObpDecrementHandleCount2
 *     ObpIncrementHandleCountEx
 *     ObSetHandleAttributes
 *     PfSnAppLaunchScenarioControl
 *     PfSnAsyncPrefetchWorker
 *     PfSnPopulateReadList
 *     PoEnergyContextStart
 *     PsCreateMinimalProcess
 *     PsDispatchIumService
 *     PsMapSystemDlls
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspDetachSession
 *     PspFindFirstThreadByTebValue
 *     PspInitPhase3
 *     PspIsProcessReadyForRemoteThread
 *     PspIumResolveVirtualFault
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspQueryQuotaLimits
 *     PspRundownSingleProcess
 *     PspSetQuotaLimits
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspShutdownCsrProcess
 *     PspTrySetProcessPebThrottlingFlags
 *     PspUpdatePebForAffinityChange
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetupUserStack
 *     PspWriteTebImpersonationInfo
 *     PsQueryProcessCommandLine
 *     PsQueryProcessExceptionFlags
 *     PsStartSiloMonitor
 *     PsTerminateMinimalProcess
 *     PsUnregisterSiloMonitor
 *     SepAdtLogAuditRecord
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepRmCallLsa
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmHwAcceleratorPartitionMgrStart
 *     SmpKeyedStoreCreate
 *     SmProcessStoreMemoryPriorityRequest
 *     SmQuerySystemInformation
 *     VmpPrefetchWorker
 *     VmpTracingEnabledCallback
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiAcquireThreadLockRaiseToDpc
 *     KiDetachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

__int64 __fastcall KiUnstackDetachProcess(__int64 a1, int a2)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rsi
  struct _KTHREAD *v4; // rbx
  _KPROCESS *Process; // r13
  int v6; // r14d
  unsigned __int8 CurrentIrql; // bp
  unsigned int v8; // edi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v9; // rdi
  struct _KTHREAD *Flink; // rdx
  struct _KTHREAD *v11; // r8
  struct _LIST_ENTRY *v12; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v14; // rcx
  __int64 Group; // r15
  unsigned __int64 GroupIndex; // r12
  unsigned __int64 DirectoryTableBase; // rsi
  unsigned __int64 v18; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v20; // rax
  unsigned __int64 v21; // rcx
  unsigned int i; // ecx
  __int64 v23; // rdx
  __int64 v24; // r9
  unsigned __int8 v25; // si
  unsigned __int32 Value; // eax
  unsigned __int32 v27; // ecx
  signed __int64 *p_SwapListEntry; // r13
  signed __int64 v29; // rax
  signed __int64 v30; // rcx
  bool v31; // al
  __int64 v32; // r8
  int v33; // edx
  bool v34; // r9
  unsigned __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-58h] BYREF
  __int128 v37; // [rsp+24h] [rbp-54h]
  unsigned __int8 v38; // [rsp+80h] [rbp+8h] BYREF
  int v39; // [rsp+88h] [rbp+10h]

  v39 = a2;
  result = *(_QWORD *)(a1 + 32);
  if ( result != 1 )
  {
    if ( result )
    {
      return KiDetachProcess((PRKAPC_STATE)a1, a2);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v4 = CurrentThread;
      Process = CurrentThread->ApcState.Process;
      v6 = a2 & 2;
      if ( (a2 & 2) != 0 )
      {
        CurrentIrql = 15;
        v38 = 15;
      }
      else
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
        v38 = CurrentIrql;
        v8 = 0;
LABEL_9:
        if ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          while ( 1 )
          {
            if ( (++v8 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
            {
              if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
              {
LABEL_58:
                HvlNotifyLongSpinWait(v8);
                goto LABEL_12;
              }
              for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
              {
                v23 = KiProcessorBlock[i];
                if ( (*(_BYTE *)(v23 + 35) & 1) != 0 )
                {
                  v24 = *(_QWORD *)(v23 + 36728);
                  if ( !v24 || !*(_BYTE *)(v24 + 65) || !*(_BYTE *)(v24 + 64) )
                  {
                    goto LABEL_58;
                  }
                }
              }
            }
            _mm_pause();
LABEL_12:
            if ( !CurrentThread->ThreadLock )
            {
              goto LABEL_9;
            }
          }
        }
      }
      for ( ; CurrentThread->ApcState.KernelApcPending; CurrentIrql = v38 )
      {
        if ( CurrentIrql )
        {
          break;
        }
        if ( CurrentThread->SpecialApcDisable )
        {
          break;
        }
        KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 0);
        KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v38);
      }
      if ( !CurrentThread->ApcStateIndex
        || (CurrentThread->ApcState.InProgressFlags & 1) != 0
        || (v9 = &CurrentThread->152, ($75CFF6FCE1ED24E07DB953F9BF118585 *)v9->ApcState.ApcListHead[0].Flink != v9)
        || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
      {
        KeBugCheck(6u);
      }
      CurrentThread->MiscFlags |= 0x800u;
      CurrentThread->ApcState.Process = CurrentThread->SavedApcState.Process;
      CurrentThread->ApcState.InProgressFlags = CurrentThread->SavedApcState.InProgressFlags;
      CurrentThread->ApcState.KernelApcPending = CurrentThread->SavedApcState.KernelApcPending;
      CurrentThread->ApcState.UserApcPendingAll = CurrentThread->SavedApcState.UserApcPendingAll;
      Flink = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[0].Flink;
      if ( Flink == (struct _KTHREAD *)&CurrentThread->600 )
      {
        CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v9;
        v9->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v9;
        CurrentThread->ApcState.KernelApcPending = 0;
      }
      else
      {
        Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
        v9->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
        CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
        Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v9;
        Blink->Flink = (struct _LIST_ENTRY *)v9;
      }
      v11 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
      v12 = &CurrentThread->ApcState.ApcListHead[1];
      if ( v11 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
      {
        CurrentThread->ApcState.ApcListHead[1].Blink = v12;
        v12->Flink = v12;
        CurrentThread->ApcState.UserApcPendingAll = 0;
      }
      else
      {
        v20 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
        v12->Flink = (struct _LIST_ENTRY *)v11;
        CurrentThread->ApcState.ApcListHead[1].Blink = v20;
        v11->Header.WaitListHead.Flink = v12;
        v20->Flink = v12;
      }
      CurrentThread->SavedApcState.Process = 0LL;
      CurrentThread->ApcStateIndex = 0;
      if ( !v6 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentThread->ApcState.Process;
      Group = CurrentPrcb->Group;
      GroupIndex = CurrentPrcb->GroupIndex;
      _interlockedbittestandset64((volatile signed __int32 *)&v14->ActiveProcessors->Bitmap[Group], GroupIndex);
      DirectoryTableBase = v14->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v18 = DirectoryTableBase | 0x8000000000000000uLL;
        if ( (DirectoryTableBase & 2) == 0 )
        {
          v18 = v14->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v18);
        KiSetAddressPolicy(v14->AddressPolicy);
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
        v21 = __readcr4();
        if ( (v21 & 0x20080) != 0 )
        {
          __writecr4(v21 ^ 0x80);
          __writecr4(v21);
        }
        else
        {
          v35 = __readcr3();
          __writecr3(v35);
        }
      }
      result = (__int64)Process->ActiveProcessors;
      _interlockedbittestandreset64((volatile signed __int32 *)(result + 8 * Group + 8), GroupIndex);
      v4->MiscFlags &= ~0x800u;
      if ( !v6 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
      if ( (v39 & 1) == 0 )
      {
        result = (unsigned int)_InterlockedExchangeAdd(&Process->StackCount.Value, 0xFFFFFFF8) >> 3;
        if ( (_DWORD)result == 1 )
        {
          v25 = KeGetCurrentIrql();
          if ( v25 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v12) = 2;
            KiRaiseIrqlProcessIrqlFlags(v25, (int)v12);
          }
          KiAcquireKobjectLockSafe(&Process->Header.Lock);
          Value = Process->StackCount.Value;
          if ( (Value & 7) == 0 && Process->ThreadListHead.Flink != &Process->ThreadListHead )
          {
            while ( Value < 8 )
            {
              v27 = Value;
              Value = _InterlockedCompareExchange(&Process->StackCount.Value, Value & 0xFFFFFFF8 | 3, Value);
              if ( Value == v27 )
              {
                _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
                p_SwapListEntry = (signed __int64 *)&Process->SwapListEntry;
                _m_prefetchw(&KiProcessOutSwapListHead);
                v29 = KiProcessOutSwapListHead;
                do
                {
                  *p_SwapListEntry = v29;
                  v30 = v29;
                  v29 = _InterlockedCompareExchange64(&KiProcessOutSwapListHead, (signed __int64)p_SwapListEntry, v29);
                }
                while ( v29 != v30 );
                if ( !v29 )
                {
                  KeSetEvent(&KiSwapEvent, 10, 0);
                }
                goto LABEL_72;
              }
            }
          }
          _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
LABEL_72:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
          }
          result = v25;
          __writecr8(v25);
        }
      }
      if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v9->ApcState.ApcListHead[0].Flink != v9 )
      {
        v4->ApcState.KernelApcPending = 1;
        v37 = 0LL;
        if ( (KiTrapFeatures & 0x10) != 0 )
        {
          v31 = HalpDisableInterrupts();
          v33 = *(_DWORD *)(v32 + 168);
          v34 = v31;
          *(_DWORD *)(v32 + 168) = v33 | 2;
          if ( !v33 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v34 )
          {
            _enable();
          }
        }
        v36 = 5;
        return HalpInterruptSendIpi((__int64)&v36, 0x1Fu);
      }
    }
  }
  return result;
}

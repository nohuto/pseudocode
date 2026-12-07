/*
 * XREFs of RtlReleaseSRWLockExclusive
 * Callers:
 *     __ft_record_impression
 *     AlpcGetMessageFromCompletionList
 *     EtwDeliverDataBlock
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpDereferenceUmGuidEntry
 *     EtwpDisableTraceProviders
 *     EtwpEventApiCallback
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpInsertGuidEntry
 *     EtwpInsertRegistration
 *     EtwpRegisterGuidsApiCallback
 *     EtwpRemoveGuidEntryFromTable
 *     EtwpRemoveRegistrationFromTable
 *     EtwProcessPrivateLoggerRequest
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUpdateEnableInfoAndCallback
 *     LdrAddDllDirectory
 *     LdrEnsureMrdataHeapExists
 *     LdrFlushAlternateResourceModules
 *     LdrForkMrdata
 *     LdrGetDllDirectory
 *     LdrpAllocateSchedulerSharedData
 *     LdrpBuildForwarderLink
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCleanupThreadTlsData
 *     LdrpComputeLazyDllPath
 *     LdrpCondenseGraphRecurse
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpFastpthReloadedDll
 *     LdrpFindExistingModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpHandleTlsData
 *     LdrpIncrementModuleLoadCount
 *     LdrpInitializeProcess
 *     LdrpInsertModuleToIndex
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadKnownDll
 *     LdrpMapAndSnapDependency
 *     LdrpMapDllSearchPath
 *     LdrpMapDllWithSectionHandle
 *     LdrpPinModule
 *     LdrpProcessMappedModule
 *     LdrpQueueDeferredTlsData
 *     LdrpReleaseDllPath
 *     LdrpReleaseTlsEntry
 *     LdrpResetAppPackagesPath
 *     LdrProtectMrdata
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpUnloadNode
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrQueryModuleServiceTags
 *     LdrRemoveDllDirectory
 *     LdrUnloadAlternateResourceModuleEx
 *     LdrUnloadDll
 *     LdrUpdatePackageSearchPath
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     ProviderHandleRemove
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAddAtomToAtomTableEx
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlCloneUserProcess
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCompleteProcessCloning
 *     RtlCreateTimer
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlDeleteAtomFromAtomTable
 *     RtlDeleteBarrier
 *     RtlDeleteCriticalSection
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDeregisterWaitEx
 *     RtlDestroyAtomTable
 *     RtlDestroyMemoryBlockLookaside
 *     RtlDestroyMemoryZone
 *     RtlEmptyAtomTable
 *     RtlExtendMemoryZone
 *     RtlFlsSetValue
 *     RtlGetFeatureToggleConfiguration
 *     RtlGrowFunctionTable
 *     RtlInitializeResource
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlLockMemoryBlockLookaside
 *     RtlLockMemoryZone
 *     RtlLockModuleSection
 *     RtlLookupAtomInAtomTable
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpAddVectoredHandler
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCreateHeap
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpCSparseBitmapUnlock
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpEnterCriticalSectionContended
 *     RtlpFcChangeRegistrationCallback
 *     RtlpFcInsertChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFlsAlloc
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValue
 *     RtlpGetCachedPath
 *     RtlpGetNormalization
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapCompact
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpLargeReAlloc
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhContextTlsCleanup
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerListLockUnlock
 *     RtlpHpLfhOwnerLockUnlock
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpPgContextFree
 *     RtlpHpPgContextLockUnlock
 *     RtlpHpPgFlushDelayFreeList
 *     RtlpHpPgGetUserSize
 *     RtlpHpPgInsertBusyDescriptor
 *     RtlpHpPgPushDelayFreeDescriptor
 *     RtlpHpPgSetExtraPresent
 *     RtlpHpPgSubsegmentWalk
 *     RtlpHpSegContextCompact
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpStackTraceHeapEnable
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsContextLockUnlock
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlPinAtomInAtomTable
 *     RtlpIsLFHZoneAllocation
 *     RtlpLogHeapFailure
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 *     RtlpReleaseDescriptorPseudoGlobalLock
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpRemoveVectoredHandler
 *     RtlPrepareForProcessCloning
 *     RtlpSignalSystemDirsModification
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlpStdLockRelease
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 *     RtlpTpIoLookup
 *     RtlpTpWaitCheckReset
 *     RtlpUnlockHeapForClone
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 *     RtlpWalkLFHBlock
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryAtomInAtomTable
 *     RtlRcuAllocate
 *     RtlRcuFree
 *     RtlRegisterSecureMemoryCacheCallback
 *     RtlRegisterWait
 *     RtlReleasePath
 *     RtlRemoveInvertedFunctionTable
 *     RtlRemovePointerMapping
 *     RtlRemovePropertyStore
 *     RtlResetMemoryBlockLookaside
 *     RtlResetMemoryZone
 *     RtlSetIoCompletionCallback
 *     RtlSetProtectedPolicy
 *     RtlSetSearchPathMode
 *     RtlSparseArrayElementAllocate
 *     RtlStackDbContextSerialize
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     RtlUnlockMemoryBlockLookaside
 *     RtlUnlockMemoryZone
 *     RtlUnlockModuleSection
 *     RtlUpdateTimer
 *     SbUpdateSwitchContextBasedOnDll
 *     TpAllocPoolInternal
 *     TpAllocWait
 *     TpDisablePoolCallbackChecks
 *     TppAlpcpExecuteCallback
 *     TppCallbackEpilog
 *     TppCancelTimer
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppCleanupGroupRemoveMember
 *     TppDirectExecuteCallback
 *     TppDirectUnposted
 *     TppGetCurrentThreadNumaNode
 *     TppJobpRundownJob
 *     TpPostTask
 *     TppPoolAddWorker
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolpReferenceGlobalPool
 *     TppPoolRemoveWorker
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppQueueRemoveHead
 *     TppSetTimer
 *     TppSingleTimerExpiration
 *     TppStopWaitCallbackGeneration
 *     TppTimerQueueExpiration
 *     TppWaitCompletion
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TppWorkInitialize
 *     TppWorkPost
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpReleaseWait
 *     TpSetDefaultPoolCpuSets
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 *     TpSetPoolThreadCpuSets
 *     TpSetTimerEx
 *     TpSetWaitEx
 *     TpStartAsyncIoOperation
 *     TpTimerOutstandingCallbackCount
 *     TpTrimPools
 *     TpWaitForTimer
 *     TpWaitForWait
 *     TpWaitOutstandingCallbackCount
 *     UcOnUnexpectedCodePath
 * Callees:
 *     NtSetInformationThread
 *     ZwAlertThreadByThreadIdEx
 */

void RtlReleaseSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v2; // rax
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int v4; // edx
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  signed __int64 v7; // rcx
  signed __int64 v8; // rtt
  _RTL_SRWLOCK *v9; // rsi
  _QWORD *v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rax
  bool v14; // zf
  signed __int64 v15; // rax
  __int64 v16; // rcx
  _BYTE *v17; // rbx
  __int64 v18; // rbx
  void *v19; // rcx
  signed __int64 v20; // rax
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 1LL);
  if ( v2 != 1 )
  {
    do
    {
      if ( (v2 & 4) != 0 || (v6 = 3LL, (v2 & 2) == 0) )
      {
        v6 = -1LL;
      }
      v7 = v6 + v2;
      v8 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v6 + v2, v2);
    }
    while ( v8 != v2 );
    if ( v6 == 3 )
    {
      v9 = SRWLock;
      while ( 1 )
      {
        while ( (v7 & 1) != 0 )
        {
          v20 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v7 - 4, v7);
          v14 = v7 == v20;
          v7 = v20;
          if ( v14 )
          {
            goto LABEL_2;
          }
        }
        v10 = (_QWORD *)(v7 & 0xFFFFFFFFFFFFFFF0uLL);
        v11 = *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v11 )
        {
          do
          {
            v12 = v10;
            v10 = (_QWORD *)*v10;
            v10[2] = v12;
            v11 = v10[1];
          }
          while ( !v11 );
          if ( v10 != (_QWORD *)(v7 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v11;
          }
        }
        if ( (*(_DWORD *)(v11 + 36) & 1) != 0 )
        {
          v13 = *(_QWORD *)(v11 + 16);
          if ( v13 )
          {
            break;
          }
        }
        v9 = 0LL;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, v7);
        v14 = v7 == v15;
        v7 = v15;
        if ( v14 )
        {
          goto LABEL_27;
        }
      }
      *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v13;
      *(_QWORD *)(v11 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)SRWLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_27:
        v18 = *(_QWORD *)(v11 + 16);
        v19 = *(void **)(v11 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v11 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v11 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v19, v9);
        }
        v11 = v18;
      }
      while ( v18 );
    }
  }
LABEL_2:
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    v4 = 0;
    v5 = (unsigned __int64)SRWLock & 0x7FFFFFFFFFFFFFFCLL;
    while ( v4 < 8 )
    {
      v16 = SchedulerSharedDataSlot[v4];
      v17 = &SchedulerSharedDataSlot[v4];
      if ( (v16 & 0x7FFFFFFFFFFFFFFCLL) == v5 )
      {
        if ( v17 )
        {
          *v17 = v16 | 2;
          if ( (char)v17[7] < 0 )
          {
            ThreadInformation = 0LL;
            *(_QWORD *)&ThreadInformation = (v17 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
          }
          *(_QWORD *)v17 = 0LL;
        }
        return;
      }
      ++v4;
    }
  }
}

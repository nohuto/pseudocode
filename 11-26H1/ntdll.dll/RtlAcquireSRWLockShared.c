/*
 * XREFs of RtlAcquireSRWLockShared
 * Callers:
 *     _LdrpInitialize
 *     EtwpCheckForPrivatePreEnable
 *     EtwpProviderArrivalCallback
 *     LdrAddRefDll
 *     LdrFindEntryForAddress
 *     LdrGetDllFullName
 *     LdrGetDllHandleByMapping
 *     LdrGetProcedureAddressForCaller
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateTls
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllByAddress
 *     LdrpFindLoadedDllByHandle
 *     LdrpFindLoadedDllByMapping
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeTls
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrUnloadDll
 *     RtlCheckHeldCriticalSections
 *     RtlCloneUserProcess
 *     RtlGetFeatureToggleConfiguration
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlpAddVectoredHandler
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapLock
 *     RtlpCSparseBitmapPageCommit
 *     RtlpFcCallChangeCallbacks
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpHpAllocVA
 *     RtlpHpExtrasGet
 *     RtlpHpExtrasSetPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLargeLockAcquireShared
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlpHpSizeHeap
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpStackTraceSerialize
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagFreeHeap
 *     RtlpHpTagQueryTags
 *     RtlpLookupDynamicFunctionEntry
 *     RtlPosixBarrier
 *     RtlPrepareForProcessCloning
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlQueryPointerMapping
 *     RtlQueryProcessLockInformation
 *     RtlQueryPropertyStore
 *     RtlQueryProtectedPolicy
 *     RtlRcuReadLock
 *     RtlSizeHeap
 *     RtlSleepConditionVariableSRW
 *     RtlStackDbStackAdd
 *     SbpUpdateCache
 *     TpAllocPoolInternal
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TpPoolReferenceExistingGlobalPool
 *     TppPoolpReferenceGlobalPool
 *     TppWorkerThread
 *     TpTrimPools
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 */

void RtlAcquireSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  char *v1; // r10
  char *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  unsigned __int64 v4; // rax
  PRTL_SRWLOCK *v5; // rdx

  v1 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v5 = (PRTL_SRWLOCK *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v5 )
      {
        v1 = &SchedulerSharedDataSlot[8 * i];
        if ( v5 )
        {
          *v5 = SRWLock;
        }
        break;
      }
    }
  }
  v4 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 17LL, 0LL);
  if ( v4 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)SRWLock, v1, v4);
  }
}

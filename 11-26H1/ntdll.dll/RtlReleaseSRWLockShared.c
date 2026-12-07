/*
 * XREFs of RtlReleaseSRWLockShared
 * Callers:
 *     _LdrpInitialize
 *     EtwDeliverDataBlock
 *     EtwEnumerateProcessRegGuids
 *     EtwpCheckForPrivatePreEnable
 *     EtwpGetNextRegistration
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
 *     LdrpGetFromMUIMemCache
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrUnloadDll
 *     RtlCheckHeldCriticalSections
 *     RtlCSparseBitmapBitmaskWrite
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
 *     RtlpCSparseBitmapUnlock
 *     RtlpFcCallChangeCallbacks
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpAllocVA
 *     RtlpHpExtrasGet
 *     RtlpHpExtrasSetPresent
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlpHpSizeHeap
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpStackTraceSerialize
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagContextUpdate
 *     RtlpHpTagFreeHeap
 *     RtlpHpTagQueryTags
 *     RtlpLookupDynamicFunctionEntry
 *     RtlPosixBarrier
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlQueryCriticalSectionOwner
 *     RtlQueryPointerMapping
 *     RtlQueryProcessLockInformation
 *     RtlQueryPropertyStore
 *     RtlQueryProtectedPolicy
 *     RtlRcuReadUnlock
 *     RtlSizeHeap
 *     RtlSleepConditionVariableSRW
 *     RtlSparseArrayElementAllocate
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
 *     NtSetInformationThread
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadIdEx
 */

void RtlReleaseSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v2; // rax
  unsigned __int64 v3; // rcx
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int v5; // edx
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  _BYTE *v8; // rbx
  signed __int64 v9; // r8
  bool v10; // zf
  signed __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 i; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  signed __int64 v17; // rdx
  signed __int64 v18; // rax
  _RTL_SRWLOCK *v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // rax
  signed __int64 v24; // rax
  __int64 v25; // rbx
  void *v26; // rcx
  signed __int64 v27; // rax
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 17LL);
  v3 = v2;
  if ( v2 == 17 )
  {
    goto LABEL_2;
  }
  if ( (v2 & 1) == 0 )
  {
    RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
  }
  while ( (v3 & 2) == 0 )
  {
    v9 = 0LL;
    if ( v3 >> 4 != 1 )
    {
      v9 = v3 - 16;
    }
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
    {
      goto LABEL_2;
    }
  }
  if ( (v3 & 8) != 0 )
  {
    v12 = (_QWORD *)(v3 & 0xFFFFFFFFFFFFFFF0uLL);
    for ( i = *(_QWORD *)((v3 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !i; i = v12[1] )
    {
      v12 = (_QWORD *)*v12;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 32), 0xFFFFFFFF) > 1 )
    {
      goto LABEL_2;
    }
    v14 = -9LL;
    v15 = -5LL;
  }
  else
  {
    v14 = -1LL;
    v15 = 3LL;
  }
  while ( 1 )
  {
    if ( (v3 & 4) != 0 || (v16 = v15, (v3 & 2) == 0) )
    {
      v16 = v14;
    }
    v17 = v16 + v3;
    v18 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v16 + v3, v3);
    if ( v3 == v18 )
    {
      break;
    }
    v3 = v18;
  }
  if ( (v3 & 6) == 2 )
  {
    v19 = SRWLock;
    while ( 1 )
    {
      while ( (v17 & 1) != 0 )
      {
        v27 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v17 - 4, v17);
        v10 = v17 == v27;
        v17 = v27;
        if ( v10 )
        {
          goto LABEL_2;
        }
      }
      v20 = (_QWORD *)(v17 & 0xFFFFFFFFFFFFFFF0uLL);
      v21 = *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
      if ( !v21 )
      {
        do
        {
          v22 = v20;
          v20 = (_QWORD *)*v20;
          v20[2] = v22;
          v21 = v20[1];
        }
        while ( !v21 );
        if ( v20 != (_QWORD *)(v17 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v21;
        }
      }
      if ( (*(_DWORD *)(v21 + 36) & 1) != 0 )
      {
        v23 = *(_QWORD *)(v21 + 16);
        if ( v23 )
        {
          break;
        }
      }
      v19 = 0LL;
      v24 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, v17);
      v10 = v17 == v24;
      v17 = v24;
      if ( v10 )
      {
        goto LABEL_41;
      }
    }
    *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v23;
    *(_QWORD *)(v21 + 16) = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)SRWLock, 0xFFFFFFFFFFFFFFFBuLL);
    do
    {
LABEL_41:
      v25 = *(_QWORD *)(v21 + 16);
      v26 = *(void **)(v21 + 24);
      _interlockedbittestandset((volatile signed __int32 *)(v21 + 36), 2u);
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v21 + 36), 1u) )
      {
        ZwAlertThreadByThreadIdEx(v26, v19);
      }
      v21 = v25;
    }
    while ( v25 );
  }
LABEL_2:
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    v5 = 0;
    v6 = (unsigned __int64)SRWLock & 0x7FFFFFFFFFFFFFFCLL;
    while ( v5 < 8 )
    {
      v7 = SchedulerSharedDataSlot[v5];
      v8 = &SchedulerSharedDataSlot[v5];
      if ( (v7 & 0x7FFFFFFFFFFFFFFCLL) == v6 )
      {
        if ( v8 )
        {
          *v8 = v7 | 2;
          if ( (char)v8[7] < 0 )
          {
            ThreadInformation = 0LL;
            *(_QWORD *)&ThreadInformation = (v8 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
          }
          *(_QWORD *)v8 = 0LL;
        }
        return;
      }
      ++v5;
    }
  }
}

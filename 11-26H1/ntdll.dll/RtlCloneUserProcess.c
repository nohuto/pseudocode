/*
 * XREFs of RtlCloneUserProcess
 * Callers:
 *     RtlpProcessReflectionStartup
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireLoaderLock
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateSchedulerSharedData
 *     LdrpCompleteProcessCloning
 *     LdrpDrainWorkQueue
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeapManagerForCloning
 *     RtlpCreateUserProcess
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFeatureConfigurationClonePrepare
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockHeapManagerForCloning
 *     RtlWakeAllConditionVariable
 */

NTSTATUS RtlCloneUserProcess(
        ULONG ProcessFlags,
        PSECURITY_DESCRIPTOR ProcessSecurityDescriptor,
        PSECURITY_DESCRIPTOR ThreadSecurityDescriptor,
        HANDLE DebugPort,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  char v7; // si
  int v9; // edi
  ULONG v10; // r14d
  ULONG v11; // r15d
  __int64 i; // rbx
  NTSTATUS v13; // ebx
  NTSTATUS UserProcess; // eax
  NTSTATUS v15; // esi
  int v16; // ebx
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+40h] [rbp-38h]
  __int128 v19; // [rsp+50h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-18h]

  v20 = 0LL;
  v7 = ProcessFlags;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( (ProcessFlags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v9 = 2;
  v10 = (ProcessFlags & 2) != 0 ? 4 : 0;
  v11 = ProcessFlags & 4;
  if ( (ProcessFlags & 4) == 0 )
  {
    if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      return STATUS_POSSIBLE_DEADLOCK;
    }
    LdrpDrainWorkQueue(0);
    LdrpAcquireLoaderLock();
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    RtlpFlsClonePrepare(&RtlpFlsContext);
    RtlEnterCriticalSection(&FastPebLock);
    RtlAcquireSRWLockShared(&LdrpTlsLock);
    for ( i = 0LL; i != 16; ++i )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)&unk_1801C84D8 + 2 * i);
    }
    RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    LdrForkMrdata(0);
    RtlpFeatureConfigurationClonePrepare();
    v13 = RtlLockHeapManagerForCloning();
    if ( v13 < 0 )
    {
      RtlpFeatureConfigurationCloneComplete(0);
      LdrForkMrdata(2);
      RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      LdrpUnlockTlsDelayedReclaimTable(0);
      RtlLeaveCriticalSection(&FastPebLock);
      RtlpFlsCloneComplete((__int64)&RtlpFlsContext, 0);
      LdrpCompleteProcessCloning(0);
      return v13;
    }
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    RtlAcquireSRWLockExclusive(&LdrpForkActiveLock);
    LdrpForkInProgress = 1;
  }
  v20 = 0LL;
  *(_QWORD *)&v17 = 1LL;
  *((_QWORD *)&v17 + 1) = ProcessSecurityDescriptor;
  v19 = (unsigned __int64)DebugPort;
  v18 = (unsigned __int64)ThreadSecurityDescriptor;
  UserProcess = RtlpCreateUserProcess(0LL, 0LL, v10, v7 & 1, (__int64)&v17, (__int64)ProcessInformation);
  v15 = UserProcess;
  if ( !v11 )
  {
    if ( UserProcess == STATUS_PROCESS_CLONED )
    {
      RtlCriticalSectionLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
      v16 = 1;
      v9 = 1;
      FastPebLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
      FastPebLock.LockCount = -2;
      FastPebLock.RecursionCount = 1;
      FastPebLock.LockSemaphore = 0LL;
    }
    else
    {
      LdrpForkInProgress = 0;
      v16 = 0;
      RtlReleaseSRWLockExclusive(&LdrpForkActiveLock);
    }
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
    LdrForkMrdata(v9);
    if ( v9 == 1 )
    {
      RtlpProtectedPoliciesSRWLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
    }
    RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    RtlUnlockHeapManagerForCloning(v16);
    RtlpFeatureConfigurationCloneComplete(v16);
    LdrpUnlockTlsDelayedReclaimTable(v16);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFlsCloneComplete((__int64)&RtlpFlsContext, v16);
    LdrpCompleteProcessCloning(v16);
    if ( v16 )
    {
      LdrpForkInProgress = 0;
      RtlAcquireReleaseSRWLockExclusive(&LdrpForkActiveLock);
      RtlWakeAllConditionVariable(&LdrpForkConditionVariable);
      LdrpSchedulerSharedDataListHeadLock.0 = 0LL;
      qword_1801C8988 = (__int64)&LdrpSchedulerSharedDataListHead;
      LdrpSchedulerSharedDataListHead = (__int64)&LdrpSchedulerSharedDataListHead;
      LdrpAllocateSchedulerSharedData();
      LdrpAcquireSchedulerSharedDataSlot((__int64)NtCurrentTeb());
    }
  }
  return v15;
}

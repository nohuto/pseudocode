/*
 * XREFs of RtlPrepareForProcessCloning
 * Callers:
 *     <none>
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireLoaderLock
 *     LdrpCompleteProcessCloning
 *     LdrpDrainWorkQueue
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeapManagerForCloning
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFeatureConfigurationClonePrepare
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlPrepareForProcessCloning(void)
{
  __int64 i; // rbx
  NTSTATUS v1; // ebx
  NTSTATUS result; // eax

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
  v1 = RtlLockHeapManagerForCloning();
  if ( v1 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    RtlAcquireSRWLockExclusive(&LdrpForkActiveLock);
    result = 0;
    LdrpForkInProgress = 1;
  }
  else
  {
    RtlpFeatureConfigurationCloneComplete(0);
    LdrForkMrdata(2);
    RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    LdrpUnlockTlsDelayedReclaimTable(0);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFlsCloneComplete((__int64)&RtlpFlsContext, 0);
    LdrpCompleteProcessCloning(0);
    return v1;
  }
  return result;
}

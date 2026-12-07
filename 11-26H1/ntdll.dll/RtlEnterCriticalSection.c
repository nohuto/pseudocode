/*
 * XREFs of RtlEnterCriticalSection
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfDllUnloadNotification
 *     AVrfInternalHeapFreeNotification
 *     EtwpAllocateFreeBuffers
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 *     EtwpSwitchBuffer
 *     LdrAddLoadAsDataTable
 *     LdrGetProcedureAddressForCaller
 *     LdrpAcquireLoaderLock
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpCheckForRetryLoading
 *     LdrpCorInitialize
 *     LdrpCreateSoftwareEnclave
 *     LdrpDeleteEnclave
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpDynamicShimModule
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpGetLoadAsEntry
 *     LdrpLoadShimEngine
 *     LdrpObtainLockedEnclave
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpSendDllNotifications
 *     LdrpSendPostSnapNotifications
 *     LdrpSetThreadPreferredLangList
 *     LdrpUnloadNode
 *     LdrpWorkCallback
 *     LdrRegisterDllNotification
 *     LdrRemoveLoadAsDataTable
 *     LdrShutdownThread
 *     LdrUnregisterDllNotification
 *     RtlAcquirePebLock
 *     RtlCloneUserProcess
 *     RtlCompactHeap
 *     RtlCreateEnvironmentEx
 *     RtlCreateProcessParametersInternal
 *     RtlCreateTagHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugZeroHeap
 *     RtlExitUserProcess
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserInfoHeap
 *     RtlLockHeap
 *     RtlLockHeapManagerForCloning
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCleanupRegistryKeys
 *     RtlpComputePath
 *     RtlpCreateProcessRegistryInfo
 *     RtlpEnumProcessHeaps
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpHpHeapWalk
 *     RtlpHpTagReAllocateHeap
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpProcessHeapsInsert
 *     RtlpProcessHeapsRemove
 *     RtlpQueryExtendedHeapInformation
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpReAllocateHeap
 *     RtlpReferenceCurrentDirectory
 *     RtlPrepareForProcessCloning
 *     RtlProtectHeap
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSetupExtendedBlock
 *     RtlQueryEnvironmentVariable
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlSetIoCompletionCallback
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSleepConditionVariableCS
 *     RtlTlsAlloc
 *     RtlTlsFree
 *     RtlTraceDatabaseAdd
 *     RtlTraceDatabaseEnumerate
 *     RtlTraceDatabaseFind
 *     RtlTraceDatabaseLock
 *     RtlTraceDatabaseValidate
 *     RtlUpdateProcessRegistryInfo
 *     RtlValidateHeap
 *     RtlZeroHeap
 *     sxsisol_ExpandEnvironmentStrings_UEx
 * Callees:
 *     NtSetInformationThread
 *     RtlpEnterCriticalSectionContended
 */

NTSTATUS RtlEnterCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  __int64 i; // rdx
  struct _TEB *v2; // r9
  char *v3; // rbx
  char *SchedulerSharedDataSlot; // r8
  signed __int8 v6; // cf
  void *UniqueThread; // rax
  NTSTATUS result; // eax
  PRTL_CRITICAL_SECTION *v9; // rcx
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  v2 = NtCurrentTeb();
  v3 = 0LL;
  SchedulerSharedDataSlot = (char *)v2->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v9 = (PRTL_CRITICAL_SECTION *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v9 )
      {
        v3 = &SchedulerSharedDataSlot[8 * i];
        if ( v9 )
        {
          *v9 = CriticalSection;
        }
        break;
      }
    }
  }
  v6 = _interlockedbittestandreset(&CriticalSection->LockCount, 0);
  UniqueThread = v2->ClientId.UniqueThread;
  if ( v6 )
  {
    CriticalSection->OwningThread = UniqueThread;
    result = 0;
    CriticalSection->RecursionCount = 1;
  }
  else if ( CriticalSection->OwningThread == UniqueThread )
  {
    if ( v3 )
    {
      *v3 |= 2u;
      if ( v3[7] < 0 )
      {
        ThreadInformation = 0LL;
        *(_QWORD *)&ThreadInformation = (v3 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
        NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
      }
      *(_QWORD *)v3 = 0LL;
    }
    ++CriticalSection->RecursionCount;
    return 0;
  }
  else
  {
    return RtlpEnterCriticalSectionContended(CriticalSection, i);
  }
  return result;
}

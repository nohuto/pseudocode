/*
 * XREFs of RtlLeaveCriticalSection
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
 *     LdrpCheckForRetryLoading
 *     LdrpCompleteProcessCloning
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
 *     LdrpReleaseLoaderLock
 *     LdrpSendDllNotifications
 *     LdrpSendPostSnapNotifications
 *     LdrpSetThreadPreferredLangList
 *     LdrpUnloadNode
 *     LdrpUnlockAndDereferenceEnclave
 *     LdrpWorkCallback
 *     LdrRegisterDllNotification
 *     LdrRemoveLoadAsDataTable
 *     LdrShutdownThread
 *     LdrUnregisterDllNotification
 *     RtlCloneUserProcess
 *     RtlCompactHeap
 *     RtlCompleteProcessCloning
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
 *     RtlGetCurrentDirectory_U
 *     RtlGetFullPathName_Ustr
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserInfoHeap
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCheckForSameCurdir
 *     RtlpCleanupRegistryKeys
 *     RtlpComputePath
 *     RtlpCreateProcessRegistryInfo
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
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
 *     RtlpReleaseHeapListLock
 *     RtlPrepareForProcessCloning
 *     RtlProtectHeap
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSetupExtendedBlock
 *     RtlpUnlockHeapForClone
 *     RtlQueryEnvironmentVariable
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlReleasePebLock
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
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
 *     RtlTraceDatabaseUnlock
 *     RtlTraceDatabaseValidate
 *     RtlUnlockHeap
 *     RtlUpdateProcessRegistryInfo
 *     RtlValidateHeap
 *     RtlZeroHeap
 *     sxsisol_ExpandEnvironmentStrings_UEx
 *     TppCallbackEpilog
 * Callees:
 *     NtClose
 *     NtSetInformationThread
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwCreateEvent
 *     ZwSetEventEx
 */

NTSTATUS RtlLeaveCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  signed __int64 v3; // rsi
  signed __int32 LockCount; // r14d
  void *LockSemaphore; // rbp
  unsigned int v6; // ecx
  int v7; // edx
  int v8; // eax
  _QWORD *v9; // r9
  unsigned int v10; // r8d
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  _BYTE *v13; // rdi
  _QWORD *SchedulerSharedDataSlot; // r9
  unsigned int v16; // ecx
  unsigned __int64 v17; // rbx
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned int v20; // eax
  unsigned int i; // r8d
  signed __int32 v22[8]; // [rsp+0h] [rbp-68h] BYREF
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE EventHandle; // [rsp+78h] [rbp+10h] BYREF

  if ( CriticalSection->RecursionCount-- != 1 )
  {
    return 0;
  }
  v3 = -1LL;
  CriticalSection->OwningThread = 0LL;
  LockCount = _InterlockedCompareExchange(&CriticalSection->LockCount, -1, -2);
  if ( LockCount != -2 )
  {
    if ( (CriticalSection->LockCount & 1) != 0 )
    {
      RtlpNotOwnerCriticalSection(CriticalSection);
    }
    LockSemaphore = CriticalSection->LockSemaphore;
    if ( !LockSemaphore )
    {
      EventHandle = (HANDLE)-1LL;
      if ( RtlpForceCSToUseEvents )
      {
        if ( ZwCreateEvent(&EventHandle, 0x100003u, 0LL, SynchronizationEvent, 0) >= 0 )
        {
          v3 = (signed __int64)EventHandle;
        }
        else
        {
          EventHandle = (HANDLE)-1LL;
        }
      }
      LockSemaphore = (void *)_InterlockedCompareExchange64(
                                (volatile signed __int64 *)&CriticalSection->LockSemaphore,
                                v3,
                                0LL);
      if ( LockSemaphore )
      {
        if ( EventHandle != (HANDLE)-1LL )
        {
          NtClose(EventHandle);
        }
        EventHandle = LockSemaphore;
      }
      else
      {
        LockSemaphore = EventHandle;
      }
    }
    v6 = 0;
    while ( 1 )
    {
      v7 = 1;
      if ( (LockCount & 2) != 0 )
      {
        v7 = 3;
      }
      if ( LockCount == _InterlockedCompareExchange(&CriticalSection->LockCount, LockCount + v7, LockCount) )
      {
        if ( (LockCount & 2) != 0 )
        {
          if ( LockSemaphore == (void *)-1LL )
          {
            _InterlockedOr(v22, 0);
            RtlpWakeByAddress((unsigned __int64)&CriticalSection->LockCount, 0, (_RTL_SRWLOCK *)CriticalSection);
          }
          else
          {
            v8 = ZwSetEventEx(LockSemaphore, 0LL);
            if ( v8 < 0 )
            {
              RtlRaiseStatus(v8);
            }
          }
        }
        SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
        if ( SchedulerSharedDataSlot )
        {
          v16 = 0;
          v17 = (unsigned __int64)CriticalSection & 0x7FFFFFFFFFFFFFFCLL;
          while ( v16 < 8 )
          {
            v18 = SchedulerSharedDataSlot[v16];
            v13 = &SchedulerSharedDataSlot[v16];
            if ( (v18 & 0x7FFFFFFFFFFFFFFCLL) == v17 )
            {
              *v13 = v18 | 2;
              if ( (char)v13[7] >= 0 )
              {
                goto LABEL_26;
              }
              goto LABEL_25;
            }
            ++v16;
          }
        }
        return 0;
      }
      if ( v6 )
      {
        if ( v6 < 0x1FFF )
        {
          v6 *= 2;
        }
      }
      else
      {
        if ( NtCurrentTeb()->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
        {
          goto LABEL_42;
        }
        v6 = 64;
      }
      v19 = __rdtsc();
      v20 = 10 * (v6 + ((v6 - 1) & (unsigned int)v19)) / SharedUserData.CyclesPerYield;
      if ( v20 )
      {
        for ( i = 0; i < v20; ++i )
        {
          _mm_pause();
        }
      }
LABEL_42:
      _m_prefetchw(&CriticalSection->LockCount);
      LockCount = CriticalSection->LockCount;
    }
  }
  v9 = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v9 )
  {
    v10 = 0;
    v11 = (unsigned __int64)CriticalSection & 0x7FFFFFFFFFFFFFFCLL;
    while ( 1 )
    {
      if ( v10 >= 8 )
      {
        return 0;
      }
      v12 = v9[v10];
      v13 = &v9[v10];
      if ( (v12 & 0x7FFFFFFFFFFFFFFCLL) == v11 )
      {
        break;
      }
      ++v10;
    }
    *v13 = v12 | 2;
    if ( (char)v13[7] < 0 )
    {
LABEL_25:
      ThreadInformation[0] = 0LL;
      *(_QWORD *)&ThreadInformation[0] = (v13 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
    }
LABEL_26:
    *(_QWORD *)v13 = 0LL;
  }
  return 0;
}

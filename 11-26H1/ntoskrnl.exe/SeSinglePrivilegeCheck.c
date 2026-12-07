/*
 * XREFs of SeSinglePrivilegeCheck
 * Callers:
 *     CmLoadDifferencingKey
 *     CmUnloadKey
 *     EtwpGetPmcOwnership
 *     EtwpRegisterUMProvider
 *     EtwpSetMark
 *     EtwpUpdateSelectedGroupMasks
 *     EtwSetPerformanceTraceInformation
 *     ExCpuSetResourceManagerAccessCheck
 *     ExIsRestrictedCaller
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     ExpRaiseHardError
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetProcessorMicrocodeUpdateInformation
 *     ExpWnfCheckCrossScopeAccess
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiAllocateVirtualMemory
 *     MiCreatePagingFileMapPrepare
 *     MiLockUnlockCommon
 *     MiMapViewOfSection
 *     MiOpenSpecialPurposeMemory
 *     MiValidatePageFileCreationParameters
 *     MmCreateMirror
 *     MmIssueMemoryListCommand
 *     MmManagePartitionCharges
 *     MmManagePartitionCreateLargePages
 *     MmManagePartitionMoveMemory
 *     MmManagePartitionUpdateAttributes
 *     MmProcessWorkingSetControl
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateEvent
 *     NtCreateTokenEx
 *     NtCreateUserProcess
 *     NtCreateWnfStateName
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtDisableLastKnownGood
 *     NtDisplayString
 *     NtDrawText
 *     NtEnableLastKnownGood
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtFilterBootOption
 *     NtFlushInstallUILanguage
 *     NtFreezeRegistry
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtInitializeRegistry
 *     NtInitiatePowerAction
 *     NtMakePermanentObject
 *     NtManageHotPatch
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationToken
 *     NtQueryOpenSubKeysEx
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtReplaceKey
 *     NtReplacePartitionUnit
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSerializeBoot
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDebugFilterState
 *     NtSetDefaultHardErrorPort
 *     NtSetDriverEntryOrder
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationObject
 *     NtSetInformationProcess
 *     NtSetInformationSymbolicLink
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetInformationVirtualMemory
 *     NtSetIntervalProfile
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetSystemPowerState
 *     NtSetSystemTime
 *     NtShutdownSystem
 *     NtSystemDebugControl
 *     NtThawRegistry
 *     NtTranslateFilePath
 *     ObpLookupObjectName
 *     ObSetRefTraceInformation
 *     ObSetRefTraceInformationEx
 *     PfpPrivSourceEnum
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 *     PfSnQueryPrefetcherInformation
 *     PfSnSetPrefetcherInformation
 *     PopPowerInformationInternal
 *     PsCreatePartition
 *     PsOpenProcess
 *     PsOpenThread
 *     PspAllocateProcess
 *     PspApplyIFEOPerfOptions
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PsQueryCpuQuotaInformation
 *     PsSetCpuQuotaInformation
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessionsEx
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SmProcessConfigRequest
 *     SmProcessCreateRequest
 *     SmProcessStatsRequest
 *     SmQueryStoreInformation
 *     SmSetStoreInformation
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VslTransformDumpKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

BOOLEAN __stdcall SeSinglePrivilegeCheck(LUID PrivilegeValue, KPROCESSOR_MODE PreviousMode)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  void *v6; // rdx
  AutoBoost *v7; // r14
  void *v8; // r14
  struct _KTHREAD *v9; // rcx
  bool v10; // zf
  _QWORD *v11; // rax
  __int64 PrimaryToken; // rdi
  _QWORD *ClientToken; // rsi
  unsigned int v14; // r14d
  char v15; // r12
  _QWORD *v16; // rcx
  void *v17; // rbx
  _KPROCESS *v18; // rcx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v20; // rtt
  PSE_EXPORTS v22; // r13
  int v23; // r9d
  unsigned int i; // edx
  __int64 **v25; // rcx
  unsigned int j; // ecx
  LUID **v27; // rdx
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+48h] [rbp-19h] BYREF
  struct _KTHREAD *v29; // [rsp+70h] [rbp+Fh]
  unsigned int v30[2]; // [rsp+78h] [rbp+17h] BYREF
  LUID v31; // [rsp+80h] [rbp+1Fh] BYREF
  int v32; // [rsp+88h] [rbp+27h]

  memset(&Object, 0, sizeof(Object));
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  Object.ProcessAuditId = *(PVOID *)(Process + 464);
  if ( CurrentThread )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v29 = KeGetCurrentThread();
      --v29->SpecialApcDisable;
      v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v7, &CurrentThread[1].WaitBlockList);
      }
      if ( v7 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v7, v6);
        }
        else
        {
          *((_BYTE *)v7 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v8 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v8, 'uSeS');
        Object.ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v8 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
      }
      KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
      v9 = v29;
      v10 = v29->SpecialApcDisable++ == -1;
      if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v9->ApcState.ApcListHead[0].Flink != &v9->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      v8 = 0LL;
    }
    Object.ClientToken = v8;
  }
  else
  {
    Object.ClientToken = 0LL;
  }
  v11 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  PrimaryToken = (__int64)v11;
  Object.PrimaryToken = v11;
  if ( SeTokenLeakTracking )
  {
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11[143] + 284LL));
      PrimaryToken = (__int64)Object.PrimaryToken;
      if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    ClientToken = Object.ClientToken;
    if ( Object.ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Object.ClientToken + 143) + 284LL));
      ClientToken = Object.ClientToken;
      if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      PrimaryToken = (__int64)Object.PrimaryToken;
    }
  }
  else
  {
    ClientToken = Object.ClientToken;
  }
  v31 = PrivilegeValue;
  v14 = 1;
  v30[0] = 1;
  v30[1] = 1;
  v32 = 0;
  if ( !PreviousMode )
  {
    v15 = 1;
    goto LABEL_27;
  }
  if ( ClientToken )
  {
    if ( Object.ImpersonationLevel < SecurityImpersonation )
    {
      v15 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    ClientToken = (_QWORD *)PrimaryToken;
  }
  PrimaryToken = (__int64)Object.PrimaryToken;
  v15 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v31, 1u, 1, PreviousMode);
  ClientToken = Object.ClientToken;
  v14 = v30[0];
LABEL_24:
  v16 = (_QWORD *)PrimaryToken;
  if ( ClientToken )
  {
    v16 = ClientToken;
  }
  v17 = *(void **)v16[19];
  if ( !RtlEqualSid(SeLocalSystemSid, v17) )
  {
    v22 = SeExports;
    if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v17) && !RtlEqualSid(v22->SeLocalServiceSid, v17) )
    {
      goto LABEL_38;
    }
    v23 = 0;
    for ( i = 0; i < v14; ++i )
    {
      v25 = SepFilterPrivileges;
      while ( __PAIR64__(*(&v31.HighPart + 3 * i), *(&v31.LowPart + 3 * i)) != **v25 )
      {
        if ( !*++v25 )
        {
          goto LABEL_47;
        }
      }
      ++v23;
LABEL_47:
      ;
    }
    for ( j = 0; j < v14; ++j )
    {
      v27 = &SepServicesFilterPrivileges;
      while ( __PAIR64__(*(&v31.HighPart + 3 * j), *(&v31.LowPart + 3 * j)) != **v27 )
      {
        if ( !*++v27 )
        {
          goto LABEL_52;
        }
      }
      ++v23;
LABEL_52:
      ;
    }
    if ( v23 != v14 )
    {
LABEL_38:
      SepAdtPrivilegedServiceAuditAlarm(&Object, &SeSubsystemName, 0LL, (__int64)ClientToken, PrimaryToken, v30, v15);
      PrimaryToken = (__int64)Object.PrimaryToken;
      ClientToken = Object.ClientToken;
    }
  }
LABEL_27:
  if ( SeTokenLeakTracking )
  {
    if ( PrimaryToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(PrimaryToken + 1144) + 284LL));
      PrimaryToken = (__int64)Object.PrimaryToken;
      if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      ClientToken = Object.ClientToken;
    }
    if ( ClientToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
      if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      PrimaryToken = (__int64)Object.PrimaryToken;
    }
  }
  v18 = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&v18[1].ActiveProcessors);
  ActiveProcessors = (signed __int64)v18[1].ActiveProcessors;
  do
  {
    if ( (PrimaryToken ^ (unsigned __int64)ActiveProcessors) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)PrimaryToken, 'uSeS');
      goto LABEL_33;
    }
    v20 = ActiveProcessors;
    ActiveProcessors = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&v18[1].ActiveProcessors,
                         ActiveProcessors + 1,
                         ActiveProcessors);
  }
  while ( v20 != ActiveProcessors );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(PrimaryToken - 48, 0xFFFFFFFFLL, 1968399699LL);
  }
LABEL_33:
  Object.PrimaryToken = 0LL;
  if ( Object.ClientToken )
  {
    ObfDereferenceObjectWithTag(Object.ClientToken, 'uSeS');
  }
  return v15;
}

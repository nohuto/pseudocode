/*
 * XREFs of ExfAcquirePushLockSharedEx
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDisconnectPort
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushMessagesPort
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpInvokeLogCallbacks
 *     AlpcpLocateSectionView
 *     AlpcpLockBlobShared
 *     AlpcpLockCommunicationInfoForReply
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcReferenceBlobByHandle
 *     CcFlushCacheOneRange
 *     CcGetNumberOfMappedPages
 *     CcGetVirtualAddress
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLockHiveSecurityShared
 *     CmLockKeyForWrite
 *     CmpCallbackFillObjectContext
 *     CmpCallCallBacksEx
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetCallbackObjectContext
 *     CmpGetKeyNodeForKcb
 *     CmpLockCallbackListShared
 *     CmpLockContextListShared
 *     CmpLockGlobalKeyLockTrackerShared
 *     CmpLockHashEntryShared
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListShared
 *     CmpLockKcbShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpVolumeContextLockShared
 *     CmpVolumeManagerLockContextListShared
 *     CmpWalkOneLevel
 *     CmSetCallbackObjectContext
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DifExfAcquirePushLockSharedWrapper
 *     EtwCleanupSiloState
 *     EtwpAddRegEntryToGroup
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampStackHashCheck
 *     EtwpFindGuidEntryByGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetNextGuidEntry
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetTraceGuidInfo
 *     EtwpIsGuidAllowed
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpRegisterUMProvider
 *     ExAcquireAutoExpandPushLockShared
 *     ExAcquireCacheAwarePushLockSharedEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireTimeRefreshLockShared
 *     ExfAcquireCacheAwarePushLockSharedEx
 *     ExfAcquirePushLockShared
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExGetNextProcess
 *     ExpCopyProcessInfo
 *     ExpGetNextProcessThread
 *     ExpGetSystemPlatformBinary
 *     ExpKdPullRemoteFileForUser
 *     ExpLockCallbackListShared
 *     ExpNtUpdateWnfStateData
 *     ExpPoolMgrAcquirePoolListLockShared
 *     ExpPoolMgrRegisterPool
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSnapShotHandleTables
 *     ExpWatchProductTypeWork
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExRegisterExtension
 *     FsRtlAcquireAutoExpandPushLockShared
 *     FsRtlLookupPerFileObjectContext
 *     HvLockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     IommuProcessPageRequestQueue
 *     IopAllocRealFileObject
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     KeCheckCallbackRegistrationsOnDriverUnload
 *     KeQueryDpcWatchdogConfiguration
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MI_LOCK_RELOCATIONS_SHARED
 *     MiAgeThreadFaultClusterContexts
 *     MiAllocateThreadFaultClusterContext
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFinishResume
 *     MiFreeThreadFaultClusterContext
 *     MiGetAllRegisteredPatches
 *     MiGetImageSubsectionBounds
 *     MiGetMemoryPartitionForCaching
 *     MiIsRangeFullyCommitted
 *     MiLockDynamicMemoryShared
 *     MiLockFileExtentsShared
 *     MiLockLoaderEntry
 *     MiLockVadShared
 *     MiLogHotPatchRundown
 *     MiLogHotPatchRundownForProcess
 *     MiMarkHugePfnBad
 *     MiOpenSpecialPurposeMemory
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRelocateImagePfn
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiTrimSection
 *     MiTrimViewPrepare
 *     MiWalkAllWorkingSets
 *     MiWalkEntireSubsection
 *     MmCheckProcessShadow
 *     MmDuplicateMemory
 *     MmEnumerateBadPages
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcSetInformation
 *     NtAreMappedFilesTheSame
 *     NtDeleteKey
 *     NtOpenThreadTokenEx
 *     ntoskrnl_21
 *     NtQueryInformationProcess
 *     NtQueryObject
 *     ObAssignObjectSecurityDescriptor
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpLockChildDirectory
 *     ObpLockDirectoryShared
 *     ObpLockObjectTypeShared
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpReferenceSecurityDescriptorSlow
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObReferenceObjectByName
 *     ObSetSecurityDescriptorInfo
 *     PfLockSharedAcquire
 *     PfpPrivSourceEnum
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PoGetIdleTimes
 *     PopAcquireUmpoPushLock
 *     PopDiagTraceFxRundown
 *     PopFxAcpiPrepareDevice
 *     PopFxActivateDevicesForSx
 *     PopFxDisableBasicAccountingWorker
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxIdleDevicesFromSx
 *     PopFxLowPowerEpochCallback
 *     PopFxPauseDeviceAccounting
 *     PopFxRegisterDeviceWithPep
 *     PopFxResidentTimeoutRoutine
 *     PopFxResumeDeviceAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopPepIdleTimeoutRoutine
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepWork
 *     PopQueryPowerButtonBugcheckEnabled
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 *     PsGetProcessDeepFreezeStats
 *     PspAcquirePushLockShared
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspLockAffinityUpdateShared
 *     PspLockJobListShared
 *     PspLockJobMemoryLimitsShared
 *     PspLockProcessListShared
 *     PspLockProcessShared
 *     PspLockProcessSharedUnsafe
 *     PspLockProcessThreadListShared
 *     PspLockQuotaListShared
 *     PspLockThreadSecurityShared
 *     PspLookupSyscallProviderById
 *     PspReferenceSystemDll
 *     PspSelectVsmEnclaveByNumber
 *     PspSetProcessTimerDelayForWin32
 *     PspStorageGetObject
 *     PspUpdateSingleProcessAffinity
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsReferenceEffectiveToken
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsTerminateVsmEnclave
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlpCSparseBitmapPageCommit
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsDataCleanup
 *     RtlpHpAcquireLockShared
 *     RtlpHpLfhOwnerCompact
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlStackDbStackAdd
 *     SeCaptureSubjectContext
 *     SeCaptureSubjectContextEx
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeDefaultObjectMethod
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepIsParentOfChildAppContainer
 *     SepIsValidProcUniqueLuid
 *     SepRmReferenceCapTable
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SeSinglePrivilegeCheck
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmEtwEnableCallback
 *     SmGetStoreOwnerProcessId
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmKmVirtualLockCtxLockMemory
 *     SmPageWrite
 *     SmpKeyedStoreEntryGet
 *     sub_1404FAEE8
 *     sub_1408459F0
 *     sub_1408461E8
 *     sub_14084675C
 *     sub_140A21A4C
 *     sub_140A21DF8
 *     sub_140A22CC4
 *     sub_140A22EC0
 *     sub_140A247E8
 *     sub_140A24C00
 *     sub_140A24F60
 *     sub_140A269B4
 *     VmPinMemoryRanges
 *     VmpTracingEnabledCallback
 *     VmUnpinMemoryRanges
 *     VrpLockDiffHiveTableShared
 *     VrpLockJobContextShared
 *     VrpTranslatePath
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipTimeoutCheckRoutine
 *     WheaConfigureErrorSource
 *     WheaUnconfigureErrorSource
 * Callees:
 *     ExpWakePushLock
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     RtlBackoff
 */

signed __int64 __fastcall ExfAcquirePushLockSharedEx(
        unsigned __int64 *a1,
        char a2,
        AutoBoost *a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  bool v8; // r13
  unsigned __int64 v9; // rdi
  struct AutoBoost::_AB_THREAD_ENTRY *v10; // rdx
  signed __int64 v11; // rcx
  signed __int64 result; // rax
  int v13; // ebx
  unsigned __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int j; // ecx
  bool v17; // cl
  unsigned __int64 v18; // rdx
  bool v19; // zf
  signed __int64 v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rax
  signed __int64 v24; // rax
  int i; // edx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  unsigned int v30[4]; // [rsp+30h] [rbp-50h] BYREF
  __int128 Object; // [rsp+40h] [rbp-40h] BYREF
  __int128 v32; // [rsp+50h] [rbp-30h]
  __int128 v33; // [rsp+60h] [rbp-20h]
  __int128 v34; // [rsp+70h] [rbp-10h] BYREF
  struct _KLOCK_ENTRIES *v35; // [rsp+D8h] [rbp+58h]

  v35 = a4;
  v4 = 0;
  v5 = (__int64)a4;
  v30[0] = 0;
  Object = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v8 = ExpPushLockAllowImplicitUpgrade && (a2 & 4) == 0;
  _m_prefetchw(a1);
  v9 = *a1;
  while ( 1 )
  {
    v10 = (struct AutoBoost::_AB_THREAD_ENTRY *)(v9 & 2);
    if ( (v9 & 2) == 0 && ((v9 & 1) == 0 || v9 >> 4) )
    {
      break;
    }
    if ( v8 && (v9 & 1) == 0 )
    {
      break;
    }
    if ( a3 )
    {
      KeAbPreWait(a3, v10);
    }
    v17 = 0;
    *((_QWORD *)&v34 + 1) = a3;
    DWORD1(v34) = 2;
    *((_QWORD *)&v33 + 1) = 0LL;
    if ( (v9 & 2) != 0 )
    {
      *(_QWORD *)&v33 = 0LL;
      *((_QWORD *)&v32 + 1) = v9 & 0xFFFFFFFFFFFFFFF0uLL;
      LODWORD(v34) = -1;
      v18 = (unsigned __int64)&Object | v9 & 9 | 6;
      v17 = (v9 & 4) == 0;
    }
    else
    {
      v18 = (unsigned __int64)&Object + 3;
      *(_QWORD *)&v33 = &Object;
      LODWORD(v34) = -2;
    }
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v18, v9);
    v19 = v9 == v20;
    v9 = v20;
    if ( !v19 )
    {
      RtlBackoff(v30);
      _m_prefetchw(a1);
      v9 = *a1;
      v4 = v30[0];
      goto LABEL_20;
    }
    if ( v17 )
    {
      while ( (v18 & 1) != 0 )
      {
        v21 = (_QWORD *)(v18 & 0xFFFFFFFFFFFFFFF0uLL);
        if ( !*(_QWORD *)((v18 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) )
        {
          do
          {
            v22 = v21;
            v21 = (_QWORD *)v21[3];
            v21[5] = v22;
            v23 = v21[4];
          }
          while ( !v23 );
          if ( v21 != (_QWORD *)(v18 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v18 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v23;
          }
        }
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v18 - 4, v18);
        v19 = v18 == v24;
        v18 = v24;
        if ( v19 )
        {
          goto LABEL_37;
        }
      }
      ExpWakePushLock((volatile signed __int64 *)a1, v18);
    }
LABEL_37:
    LOWORD(Object) = 1;
    *(_QWORD *)&v32 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    if ( SharedUserData.UnparkedProcessorCount > 1u )
    {
      if ( SharedUserData.ProcessorFeatures[35] )
      {
        v27 = __rdtsc();
        a4 = (struct _KLOCK_ENTRIES *)(v27 + (unsigned int)ExpSpinCycleCount);
        while ( 1 )
        {
          __asm { monitorx rax, rcx, rdx }
          if ( (BYTE4(v34) & 2) == 0 )
          {
            break;
          }
          v28 = v27;
          v29 = __rdtsc();
          v27 = v29;
          if ( v29 < v28 || v29 >= (unsigned __int64)a4 )
          {
            break;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      else
      {
        for ( i = 0; (BYTE4(v34) & 2) != 0 && i != ExpSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield; ++i )
        {
          _mm_pause();
        }
      }
    }
    if ( _interlockedbittestandreset((volatile signed __int32 *)&v34 + 1, 1u) )
    {
      KeWaitForSingleObject(&Object, WrPushLock, 0, 0, 0LL);
    }
LABEL_19:
    v5 = (__int64)v35;
LABEL_20:
    if ( a3 )
    {
      a3 = (AutoBoost *)KeAbPreAcquire(v5, (__int64)a3, 0LL, a4);
    }
  }
  v11 = (v9 | 1) + 16;
  if ( (v9 & 2) != 0 )
  {
    v11 = v9 | 1;
  }
  result = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v11, v9);
  if ( v9 != result )
  {
    if ( a3 )
    {
      KeAbPreWait(a3, v10);
    }
    v13 = v4;
    if ( v4 )
    {
      if ( v4 < 0x1FFF )
      {
        v13 = 2 * v4;
      }
    }
    else
    {
      if ( (_DWORD)KeNumberProcessors_0 == 1 )
      {
LABEL_18:
        _m_prefetchw(a1);
        v9 = *a1;
        goto LABEL_19;
      }
      v13 = 64;
    }
    v4 = v13;
    v30[0] = v13;
    v14 = __rdtsc();
    v15 = 10 * (v13 + ((v13 - 1) & (unsigned int)v14)) / SharedUserData.CyclesPerYield;
    if ( v15 )
    {
      for ( j = 0; j < v15; ++j )
      {
        _mm_pause();
      }
    }
    goto LABEL_18;
  }
  return result;
}

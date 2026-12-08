/*
 * XREFs of ExReleaseResourceLite
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 *     _PnpCtxCloseMachine
 *     AdtpBuildAccessesString
 *     AlpcpCheckConnectionSecurity
 *     AlpcpExposeAttributes
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpQuerySidToken
 *     CcUnpinFileDataEx
 *     CmpAccountForLogReservation
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCleanupTransactionState
 *     CmpGetVirtualizationID
 *     CmpLogHiveFileInaccessible
 *     CmpStartRMLog
 *     CmpStopRMLog
 *     CmpTransWriteLog
 *     DifExReleaseResourceLiteWrapper
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     EtwpGetSidExtendedHeaderItem
 *     EtwQueryProcessTelemetryInfo
 *     ExpGetProcessInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpPrmInitialization
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExReleaseResourceAndLeavePriorityRegion
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlDedupChangeUninit
 *     FsRtlMdlReadDev
 *     FsRtlpDedupChangeEventsControlCallbackV2
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlPrepareMdlWriteDev
 *     FsRtlpTieringHeatEventsControlCallbackV2
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 *     IoCaptureLiveDump
 *     IoCheckRedirectionTrustLevel
 *     IoConfigureCrashDump
 *     IoEnumerateRegisteredFiltersList
 *     IoFillTriageDumpBuffer
 *     IoGetDeviceInterfaceAlias
 *     IoGetLegacyVetoList
 *     IoInitializeCrashDump
 *     IoLockUnlockPnpDeviceTree
 *     IoOpenDeviceInterfaceRegistryKey
 *     IoOpenDeviceRegistryKey
 *     IopBootLog
 *     IopBootLogToFile
 *     IopCopyBootLogRegistryToFile
 *     IopCreateSecurityCheck
 *     IopDeviceInterfaceFilterCallback
 *     IopDoDeferredSetInterfaceState
 *     IopGetDeviceInterfaces
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBootLogging
 *     IopInvalidateVolumesForDevice
 *     IopLoadDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryInterfaceRecurseUp
 *     IopRegisterDeviceInterface
 *     IopReleaseDeviceResources
 *     IopSetDeviceSecurityDescriptor
 *     IopWriteAllocatedResourcesToRegistry
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterPlugPlayNotification
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoSetDeferredLiveDumpFileHandle
 *     IoSetDeviceInterfaceState
 *     IoUnregisterFileSystem
 *     IoUnregisterFsRegistrationChange
 *     IoUpdateDumpPhysicalRanges
 *     KeCapturePersistentThreadState
 *     MiReleaseLoadLock
 *     MmReleaseLoadLockShared
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     NtSetInformationToken
 *     ObCheckObjectAccess
 *     ObpCreateHandle
 *     ObpGrantAccess
 *     PfSnCheckActionsNeeded
 *     PfSnPrefetchCacheEntryUpdate
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMGenerateDeviceInstance
 *     PiCMGetRelatedDeviceInstance
 *     PiCMMandatoryFilterCallback
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiDcHandleCustomDeviceEvent
 *     PiDmaGuardQueueFlush
 *     PiDmaGuardQueueRemoveEntry
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectManagerReleaseLock
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqOpenUserObjectRegKey
 *     PiDqSameUserHive
 *     PiDrvDbLoadNode
 *     PiDrvDbNodeActionCallback
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiGetDeviceDepth
 *     PiGetDeviceRegistryProperty
 *     PiGetRelatedDevice
 *     PiInitializeDevice
 *     PipDgqInsertEntry
 *     PipDmgGetDeviceDmarRegistryValue
 *     PipEnumerateCompleted
 *     PipForDeviceNodeSubtree
 *     PipGenerateContainerID
 *     PipKsrNotifyDrivers
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlEndOperation
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGetCurrentOperation
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationListReleaseLock
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessDevNodeTree
 *     PipProcessStartPhase3
 *     PipResetMatchingFilteredDevices
 *     PiProcessNewDeviceNode
 *     PiQueryAndAllocateBootResources
 *     PiQueryDeviceRelations
 *     PiQueryPowerRelations
 *     PiQueryResourceRequirements
 *     PiSwCompleteCreate
 *     PiSwFreePdoAssociationsList
 *     PiSwIrpCancelStartCreate
 *     PiSwIrpCleanup
 *     PiSwIrpGetAttributes
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetAttributes
 *     PiSwIrpSetLifetime
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwProcessParentRemoveIrp
 *     PiSwProcessParentStartIrp
 *     PiSwStopDestroy
 *     PiUEventApplyAdditionalFilters
 *     PiUpdateDevicePanel
 *     PnpChainDereferenceComplete
 *     PnpDelayedRemoveWorker
 *     PnpDeleteDeviceInterfaces
 *     PnpDiagRundownRegisterCallback
 *     PnpDisableDeviceInterfaces
 *     PnpDriverLoadingFailed
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 *     PnpReleaseDependencyRelationsLock
 *     PnpRestartDeviceNode
 *     PnpShutdownDevices
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnregisterPlugPlayNotification
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 *     PopDripsWatchdogStopWatchdog
 *     PopEtGetProcessSidAndPackageIdentity
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopPowerAggregatorEngageModernStandby
 *     PopReleaseAdaptiveLock
 *     PopReleasePolicyLock
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     PpReleaseBootDDB
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpSetupExtendedBlock
 *     RtlZeroHeap
 *     SeAccessCheckByType
 *     SeExamineGlobalSacl
 *     SeExchangePrimaryToken
 *     SeGetProcessAntiTamperIdentity
 *     SeGetProcessAntiTamperUIPolicy
 *     SeGetTokenControlInformation
 *     SeIsTokenAssignableToProcess
 *     SeMarkLogonSessionForTerminationNotificationEx
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAddTokenLogonSession
 *     SepBlockAccessForLogonSession
 *     SepCanTokenMatchAllPackageSid
 *     SepCreateAppContainerToken
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepDeReferenceLogonSession
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 *     SepExamineGlobalSaclEx
 *     SepFilterToken
 *     SepGetLogonSessionAccountInfo
 *     SepGetMandatoryAccessControlList
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepIdAssignableAsGroup
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepInternalSetSecurityAttributesToken
 *     SepMakeLogonSessionsSiblings
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepQueueWorkItem
 *     SepReferenceLogonSessionSilo
 *     SepReleaseOrderedReadLocks
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmGlobalSaclFind
 *     SepRmGlobalSaclSetWrkr
 *     SepSetServerSiloToken
 *     SepTrustLevelCheck
 *     SepUpdateLogonSessionTrack
 *     SepValidOwnerSubjectContext
 *     SeQueryInformationToken
 *     SeQuerySecurityAttributesToken
 *     SeQueryServerSiloToken
 *     SeQuerySessionIdToken
 *     SeQuerySessionIdTokenEx
 *     SeQueryUserSidToken
 *     SeSecurityAttributePresent
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSecurityAttributesTokenEx
 *     SeSetSessionIdToken
 *     SeSetSessionIdTokenWithLinked
 *     SeSetTokenTamperProtection
 *     SeSetVirtualizationToken
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenGetRedirectionTrustPolicy
 *     SeTokenIsNoChildProcessRestrictionEnforced
 *     SeTokenSetNoChildProcessRestricted
 *     SeTokenSetRedirectionTrustPolicy
 *     SeUnlockSubjectContext
 *     TtmCleanupCurrentSession
 *     TtmInitCurrentSession
 *     TtmiResetInactivityTimer
 *     TtmiSessionsRundown
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCloseTerminalHandle
 *     TtmpDeleteQueue
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchOpenTerminal
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 *     TtmpInitiateModernStandbyTransition
 *     TtmpInsertPowerRequestToSession
 *     TtmpReleaseQueueLock
 *     TtmpScheduledEvaluationWorker
 *     TtmpSessionPowerControl
 *     TtmpSessionWorker
 *     TtmpStartCallout
 *     TtmpTerminal0PowerSettingCallback
 *     TtmpUpdatePowerRequestAttribute
 *     TtmpWnfInactivityTimeoutCallback
 *     TtmSessionMonitorControl
 *     VslRegisterBootDrivers
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipGetSysIds
 *     WmipReleaseSmbiosLockShared
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCommitWakeResourceShared
 *     ExpFreeOwnerEntry
 *     ExpResourceEnforcesOwnershipTransfer
 *     ExReleaseFastResource
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceRelease
 *     RtlInsertHeadCircularList
 *     RtlRemoveEntryCircularList
 */

void __stdcall ExReleaseResourceLite(PERESOURCE Resource)
{
  UCHAR ReservedLowFlags; // cl
  ULONG_PTR v3; // rdi
  unsigned __int8 v4; // r15
  struct _KLOCK_ENTRY *v5; // rdx
  struct _KTHREAD *v6; // r8
  int v7; // r14d
  int v8; // r14d
  int v9; // edi
  ULONG ContentionCount; // r12d
  ERESOURCE_THREAD v11; // r9
  UCHAR v12; // dl
  char v13; // r15
  ULONG NumberOfSharedWaiters; // ecx
  unsigned int WaiterPriority; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r15d
  ULONG v19; // r9d
  int v20; // r13d
  ERESOURCE_THREAD OwnerThread; // rax
  OWNER_ENTRY *p_OwnerEntry; // rdx
  char v23; // r14
  unsigned __int64 v24; // r8
  POWNER_ENTRY v25; // rcx
  POWNER_ENTRY OwnerTable; // rdx
  unsigned __int64 v27; // r9
  OWNER_ENTRY *v28; // rcx
  unsigned __int8 v29; // r14
  ULONG *p_ActiveEntries; // rsi
  char v31; // cl
  volatile signed __int32 *SharedWaiters; // rax
  _QWORD *ExclusiveWaiters; // rdx
  _QWORD *v34; // rdx
  int v35; // r13d
  unsigned int v36; // r15d
  ERESOURCE_THREAD v37; // r10
  UCHAR v38; // r11
  ULONG ActiveEntries; // r9d
  ULONG v40; // ecx
  volatile signed __int32 *v41; // rax
  unsigned int v42; // edi
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // r15d
  struct _KPRCB *CurrentPrcb; // r14
  struct _KTHREAD *v47; // r12
  signed __int64 Object; // r13
  int v49; // r8d
  _QWORD *Pool2; // rax
  _QWORD *v51; // rdi
  signed __int64 v52; // rax
  unsigned int i; // edx
  int v54; // ecx
  unsigned int v55; // r15d
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // r8
  ULONG v58; // ecx
  ULONG v59; // r10d
  _QWORD *v60; // rdx
  _QWORD *v61; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  char v64; // al
  char v65; // di
  int v66; // [rsp+30h] [rbp-49h]
  unsigned __int8 GroupIndex; // [rsp+34h] [rbp-45h]
  unsigned __int8 Group; // [rsp+35h] [rbp-44h]
  volatile signed __int32 *v69; // [rsp+38h] [rbp-41h] BYREF
  ULONG v70; // [rsp+40h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-31h] BYREF
  __int128 v72; // [rsp+60h] [rbp-19h] BYREF
  __int128 v73; // [rsp+70h] [rbp-9h]
  __int128 v74; // [rsp+80h] [rbp+7h]
  _QWORD v75[2]; // [rsp+90h] [rbp+17h] BYREF

  ReservedLowFlags = Resource->ReservedLowFlags;
  if ( (ReservedLowFlags & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (ReservedLowFlags & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  v3 = (ULONG_PTR)KeGetCurrentThread();
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    v29 = KeGetCurrentIrql();
    if ( v29 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v29, 2);
    }
    if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 && Resource->Reserved2 == (PVOID)v3 )
    {
      p_ActiveEntries = &Resource->ActiveEntries;
LABEL_53:
      if ( p_ActiveEntries )
      {
        v64 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v64 & 2) != 0 )
        {
          v65 = 0;
        }
        else
        {
          v65 = 1;
          *((_BYTE *)p_ActiveEntries + 37) = v64 & 0xFE;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
        }
        __writecr8(v29);
        ExReleaseFastResource(Resource, (__int64 *)p_ActiveEntries);
        if ( v65 )
        {
          ExFreePoolWithTag(p_ActiveEntries, 0);
        }
        return;
      }
    }
    else
    {
      for ( p_ActiveEntries = *(ULONG **)(v3 + 1720);
            p_ActiveEntries != (ULONG *)(v3 + 1720);
            p_ActiveEntries = *(ULONG **)p_ActiveEntries )
      {
        v31 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v31 & 2) == 0 && *((PERESOURCE *)p_ActiveEntries + 3) == Resource && (v31 & 1) != 0 )
        {
          goto LABEL_53;
        }
      }
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, 0LL, 0LL);
  }
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = &Resource->SpinLock;
  LockHandle.LockQueue.Next = 0LL;
  v4 = KeGetCurrentIrql();
  if ( v4 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v4, 2);
  }
  LockHandle.OldIrql = v4;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&LockHandle);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&Resource->SpinLock);
  }
  v6 = KeGetCurrentThread();
  if ( ((Resource->ReservedLowFlags & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && (v3 & 3) != 3
    && (struct _KTHREAD *)v3 != v6 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v6, v3, 0LL);
  }
  if ( (Resource->ReservedLowFlags & 0x80u) != 0 )
  {
    v7 = DWORD1(PerfGlobalGroupMask[0]);
    if ( ExpResourceEnforcesOwnershipTransfer(Resource) && Resource->OwnerEntry.OwnerThread != v3 )
    {
      KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)Resource->OwnerTable, 1uLL);
    }
    v8 = v7 & 0x20000;
    LODWORD(v69) = Resource->OwnerEntry.0;
    v9 = ((unsigned int)v69 >> 3) - 1;
    Resource->OwnerEntry.TableSize = (8 * v9) | Resource->OwnerEntry.TableSize & 7;
    if ( v9 )
    {
      ContentionCount = Resource->ContentionCount;
      v18 = 65586;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_27:
      __incgsdword(0x912Cu);
      if ( v8 )
      {
        PerfLogExecutiveResourceRelease(v18, (__int64)Resource, v9, ContentionCount);
      }
      return;
    }
    ExpFreeOwnerEntry(&Resource->OwnerEntry);
    ContentionCount = Resource->ContentionCount;
    v11 = 0LL;
    v12 = Resource->ReservedLowFlags;
    v13 = 1;
    NumberOfSharedWaiters = Resource->NumberOfSharedWaiters;
    if ( NumberOfSharedWaiters )
    {
      SharedWaiters = (volatile signed __int32 *)Resource->SharedWaiters;
      Resource->SharedWaiters = 0LL;
      Resource->NumberOfSharedWaiters = 0;
      Resource->ReservedLowFlags = v12 & 0x7F;
      v69 = SharedWaiters;
    }
    else
    {
      v69 = 0LL;
      if ( !Resource->NumberOfExclusiveWaiters )
      {
        Resource->ReservedLowFlags = v12 & 0x7F;
        Resource->ActiveEntries = 0;
        Resource->ActiveCount = 0;
        goto LABEL_21;
      }
      ExclusiveWaiters = Resource->ExclusiveWaiters;
      if ( ExclusiveWaiters )
      {
        RtlRemoveEntryCircularList(&Resource->ExclusiveWaiters, ExclusiveWaiters);
        RtlInsertHeadCircularList((__int64 *)&v69, v34);
      }
      NumberOfSharedWaiters = 1;
      --Resource->NumberOfExclusiveWaiters;
    }
    Resource->ActiveEntries = Resource->ActiveEntries - 1 + NumberOfSharedWaiters;
LABEL_21:
    if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
    {
      Resource->ReservedLowFlags &= 0xF9u;
    }
    WaiterPriority = Resource->WaiterPriority;
    if ( v11 )
    {
      Resource->OwnerEntry.OwnerThread = v11;
      Resource->OwnerEntry.TableSize = Resource->OwnerEntry.TableSize & 7 | 8;
    }
    else
    {
      v13 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExpCommitWakeResourceShared(v16, &v69, v17, WaiterPriority, v13);
    v18 = 65570;
    v9 = 0;
    goto LABEL_27;
  }
  v19 = 0;
  v20 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (v3 & 3) == 0 )
  {
    v19 = *(unsigned __int8 *)(v3 + 1120);
  }
  OwnerThread = Resource->OwnerEntry.OwnerThread;
  p_OwnerEntry = &Resource->OwnerEntry;
  v23 = 1;
  if ( OwnerThread != v3 )
  {
    v24 = OwnerThread != 0;
    if ( !v19
      || (v25 = Resource->OwnerTable) == 0LL
      || v19 >= v25->TableSize
      || (p_OwnerEntry = &v25[v19], p_OwnerEntry->OwnerThread != v3) )
    {
      OwnerTable = Resource->OwnerTable;
      if ( !OwnerTable
        || (v27 = Resource->ActiveEntries + (unsigned __int64)Resource->NumberOfSharedWaiters,
            v28 = &OwnerTable[OwnerTable->TableSize],
            p_OwnerEntry = OwnerTable + 1,
            v24 >= v27) )
      {
LABEL_63:
        KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)Resource->OwnerTable, 2uLL);
      }
      while ( p_OwnerEntry->OwnerThread != v3 )
      {
        if ( !p_OwnerEntry->OwnerThread || (++v24, v24 != v27) )
        {
          if ( ++p_OwnerEntry != v28 )
          {
            continue;
          }
        }
        goto LABEL_63;
      }
      KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)p_OwnerEntry - LODWORD(Resource->OwnerTable)) >> 4;
    }
  }
  if ( !p_OwnerEntry )
  {
    goto LABEL_63;
  }
  v35 = v20 & 0x20000;
  v36 = p_OwnerEntry->TableSize & 7 | (8 * (p_OwnerEntry->TableSize >> 3) - 8);
  p_OwnerEntry->TableSize = v36;
  if ( v36 >= 8 )
  {
    v45 = v36 >> 3;
    v70 = Resource->ContentionCount;
    LODWORD(v69) = 65618;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_87;
  }
  ExpFreeOwnerEntry(p_OwnerEntry);
  v37 = 0LL;
  v38 = Resource->ReservedLowFlags;
  ActiveEntries = Resource->ActiveEntries;
  v70 = Resource->ContentionCount;
  if ( ActiveEntries > 1 )
  {
    goto LABEL_77;
  }
  if ( Resource->NumberOfExclusiveWaiters )
  {
    v60 = Resource->ExclusiveWaiters;
    v69 = 0LL;
    if ( v60 )
    {
      RtlRemoveEntryCircularList(&Resource->ExclusiveWaiters, v60);
      RtlInsertHeadCircularList((__int64 *)&v69, v61);
    }
    v40 = 1;
    --Resource->NumberOfExclusiveWaiters;
    Resource->ReservedLowFlags = v38 | 0x80;
    goto LABEL_79;
  }
  v40 = Resource->NumberOfSharedWaiters;
  if ( v40 )
  {
    v41 = (volatile signed __int32 *)Resource->SharedWaiters;
    Resource->SharedWaiters = 0LL;
    Resource->NumberOfSharedWaiters = 0;
  }
  else
  {
LABEL_77:
    v41 = 0LL;
    v40 = 0;
  }
  v69 = v41;
LABEL_79:
  Resource->ActiveEntries = v40 + ActiveEntries - 1;
  if ( !(v40 + ActiveEntries - 1) )
  {
    Resource->ActiveCount = 0;
  }
  if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
  {
    Resource->ReservedLowFlags &= 0xF9u;
  }
  v42 = Resource->WaiterPriority;
  if ( v37 )
  {
    Resource->OwnerEntry.OwnerThread = v37;
    Resource->OwnerEntry.TableSize = Resource->OwnerEntry.TableSize & 7 | 8;
  }
  else
  {
    v23 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExpCommitWakeResourceShared(v43, &v69, v44, v42, v23);
  LODWORD(v69) = 65602;
  v45 = 0;
LABEL_87:
  __incgsdword(0x9130u);
  if ( !v35 )
  {
    return;
  }
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v75[0] = __rdtsc();
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
  {
    return;
  }
  v47 = KeGetCurrentThread();
  Group = CurrentPrcb->Group;
  GroupIndex = CurrentPrcb->GroupIndex;
  if ( (*(_DWORD *)(&v47[1].SwapListEntry + 1) & 1) != 0 )
  {
    return;
  }
  Object = (signed __int64)v47[1].WaitBlock[0].Object;
  v49 = EtwpEthreadSyncTrackingSequence;
  v66 = EtwpEthreadSyncTrackingSequence;
  if ( !Object )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
    v51 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    Pool2[2] = Resource;
    *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
    *((_DWORD *)Pool2 + 10) = v66;
    Object = _InterlockedCompareExchange64(
               (volatile signed __int64 *)&v47[1].WaitBlock[0].Object,
               (signed __int64)Pool2,
               0LL);
    if ( !Object )
    {
      goto LABEL_109;
    }
    ExFreePoolWithTag(Pool2, 0);
    v49 = v66;
  }
  v52 = 0LL;
  for ( i = 0; i < 8; ++i )
  {
    v54 = *(_DWORD *)(Object + 28);
    if ( v54 == 0x10000 && *(PERESOURCE *)(Object + 16) == Resource && *(_DWORD *)(Object + 40) == v49 )
    {
      goto LABEL_107;
    }
    if ( !v52 )
    {
      if ( v54 )
      {
        if ( *(_DWORD *)(Object + 40) < v49 )
        {
          v52 = Object;
          break;
        }
      }
      else
      {
        v52 = Object;
      }
    }
    Object += 64LL;
  }
  Object = v52;
  if ( v52 )
  {
    *(_QWORD *)(v52 + 16) = Resource;
    *(_QWORD *)(v52 + 28) = 0x10000LL;
    *(_DWORD *)(v52 + 36) = 0;
    *(_QWORD *)v52 = 0LL;
    *(_QWORD *)(v52 + 8) = 0LL;
    *(_DWORD *)(v52 + 24) = 0;
    *(_DWORD *)(v52 + 40) = v49;
    *(_DWORD *)(v52 + 44) = 0;
  }
LABEL_107:
  if ( !Object )
  {
    return;
  }
  v51 = (_QWORD *)Object;
LABEL_109:
  if ( !*((_DWORD *)v51 + 8) )
  {
    goto LABEL_118;
  }
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
  v55 = v45 + 1;
  if ( *((_DWORD *)v51 + 9) < v55 )
  {
    *((_DWORD *)v51 + 9) = v55;
  }
  if ( (_DWORD)v69 == 65602 )
  {
    v56 = v51[1];
    if ( v56 > 2 && *((_WORD *)v51 + 12) == Group && *((_BYTE *)v51 + 26) == GroupIndex )
    {
      v57 = v75[0] - v56;
    }
    else
    {
      v57 = 0LL;
    }
    if ( *v51 <= 1uLL
      || (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
        + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
       % EtwpExecutiveResourceContentionSampleRate )
    {
      v58 = *((_DWORD *)v51 + 11);
      v59 = v70;
      if ( (v70 <= v58 || (v70 - v58) % EtwpExecutiveResourceContentionSampleRate)
        && (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
          + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
         % EtwpExecutiveResourceReleaseSampleRate )
      {
        goto LABEL_118;
      }
    }
    else
    {
      v59 = v70;
    }
    DWORD2(v74) = 65602;
    *(_QWORD *)&v74 = Resource;
    *(_QWORD *)&v72 = v51[1];
    DWORD2(v73) = *((_DWORD *)v51 + 9);
    *((_QWORD *)&v72 + 1) = v57;
    *(_QWORD *)&v73 = *v51;
    HIDWORD(v74) = v59 - *((_DWORD *)v51 + 11);
    v75[1] = 48LL;
    HIDWORD(v73) = KeGetCurrentThread()[1].CurrentRunTime;
    v75[0] = &v72;
    EtwTraceKernelEvent((__int64)v75, 1u, 0x20020000u, 1323, 0x1601802u);
LABEL_118:
    *((_DWORD *)v51 + 7) = 0;
    return;
  }
  if ( (_DWORD)v69 == 65618 )
  {
    *((_DWORD *)v51 + 8) = 2;
  }
}

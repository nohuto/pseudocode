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
  _QWORD *v5; // rdx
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
  __int64 v35; // r8
  int v36; // r13d
  unsigned int v37; // r15d
  ERESOURCE_THREAD v38; // r10
  UCHAR v39; // r11
  ULONG ActiveEntries; // r9d
  ULONG v41; // ecx
  volatile signed __int32 *v42; // rax
  unsigned int v43; // edi
  __int64 v44; // rcx
  __int64 v45; // r8
  unsigned int v46; // r15d
  struct _KPRCB *CurrentPrcb; // r14
  struct _KTHREAD *v48; // r12
  signed __int64 Object; // r13
  int v50; // r8d
  _QWORD *Pool2; // rax
  _QWORD *v52; // rdi
  signed __int64 v53; // rax
  unsigned int i; // edx
  int v55; // ecx
  unsigned int v56; // r15d
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // r8
  ULONG v59; // ecx
  ULONG v60; // r10d
  _QWORD *v61; // rdx
  _QWORD *v62; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  char v65; // al
  char v66; // di
  int v67; // [rsp+30h] [rbp-49h]
  unsigned __int8 GroupIndex; // [rsp+34h] [rbp-45h]
  unsigned __int8 Group; // [rsp+35h] [rbp-44h]
  volatile signed __int32 *v70; // [rsp+38h] [rbp-41h] BYREF
  ULONG v71; // [rsp+40h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-31h] BYREF
  __int128 v73; // [rsp+60h] [rbp-19h] BYREF
  __int128 v74; // [rsp+70h] [rbp-9h]
  __int128 v75; // [rsp+80h] [rbp+7h]
  _QWORD v76[2]; // [rsp+90h] [rbp+17h] BYREF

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
        v65 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v65 & 2) != 0 )
        {
          v66 = 0;
        }
        else
        {
          v66 = 1;
          *((_BYTE *)p_ActiveEntries + 37) = v65 & 0xFE;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
        }
        __writecr8(v29);
        ExReleaseFastResource(Resource, (__int64 *)p_ActiveEntries);
        if ( v66 )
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
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&LockHandle);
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
    v7 = DWORD1(PerfGlobalGroupMask);
    if ( ExpResourceEnforcesOwnershipTransfer((__int64)Resource) && Resource->OwnerEntry.OwnerThread != v3 )
    {
      KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)Resource->OwnerTable, 1uLL);
    }
    v8 = v7 & 0x20000;
    LODWORD(v70) = Resource->OwnerEntry.0;
    v9 = ((unsigned int)v70 >> 3) - 1;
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
    ExpFreeOwnerEntry((__int64)&Resource->OwnerEntry);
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
      v70 = SharedWaiters;
    }
    else
    {
      v70 = 0LL;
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
        RtlInsertHeadCircularList((__int64 *)&v70, v34, v35, v34[2]);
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
    ExpCommitWakeResourceShared(v16, &v70, v17, WaiterPriority, v13);
    v18 = 65570;
    v9 = 0;
    goto LABEL_27;
  }
  v19 = 0;
  v20 = DWORD1(PerfGlobalGroupMask);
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
  v36 = v20 & 0x20000;
  v37 = p_OwnerEntry->TableSize & 7 | (8 * (p_OwnerEntry->TableSize >> 3) - 8);
  p_OwnerEntry->TableSize = v37;
  if ( v37 >= 8 )
  {
    v46 = v37 >> 3;
    v71 = Resource->ContentionCount;
    LODWORD(v70) = 65618;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_87;
  }
  ExpFreeOwnerEntry((__int64)p_OwnerEntry);
  v38 = 0LL;
  v39 = Resource->ReservedLowFlags;
  ActiveEntries = Resource->ActiveEntries;
  v71 = Resource->ContentionCount;
  if ( ActiveEntries > 1 )
  {
    goto LABEL_77;
  }
  if ( Resource->NumberOfExclusiveWaiters )
  {
    v61 = Resource->ExclusiveWaiters;
    v70 = 0LL;
    if ( v61 )
    {
      RtlRemoveEntryCircularList(&Resource->ExclusiveWaiters, v61);
      RtlInsertHeadCircularList((__int64 *)&v70, v62);
    }
    v41 = 1;
    --Resource->NumberOfExclusiveWaiters;
    Resource->ReservedLowFlags = v39 | 0x80;
    goto LABEL_79;
  }
  v41 = Resource->NumberOfSharedWaiters;
  if ( v41 )
  {
    v42 = (volatile signed __int32 *)Resource->SharedWaiters;
    Resource->SharedWaiters = 0LL;
    Resource->NumberOfSharedWaiters = 0;
  }
  else
  {
LABEL_77:
    v42 = 0LL;
    v41 = 0;
  }
  v70 = v42;
LABEL_79:
  Resource->ActiveEntries = v41 + ActiveEntries - 1;
  if ( !(v41 + ActiveEntries - 1) )
  {
    Resource->ActiveCount = 0;
  }
  if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
  {
    Resource->ReservedLowFlags &= 0xF9u;
  }
  v43 = Resource->WaiterPriority;
  if ( v38 )
  {
    Resource->OwnerEntry.OwnerThread = v38;
    Resource->OwnerEntry.TableSize = Resource->OwnerEntry.TableSize & 7 | 8;
  }
  else
  {
    v23 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExpCommitWakeResourceShared(v44, &v70, v45, v43, v23);
  LODWORD(v70) = 65602;
  v46 = 0;
LABEL_87:
  __incgsdword(0x9130u);
  if ( !v36 )
  {
    return;
  }
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v76[0] = __rdtsc();
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
  {
    return;
  }
  v48 = KeGetCurrentThread();
  Group = CurrentPrcb->Group;
  GroupIndex = CurrentPrcb->GroupIndex;
  if ( (*(_DWORD *)(&v48[1].SwapListEntry + 1) & 1) != 0 )
  {
    return;
  }
  Object = (signed __int64)v48[1].WaitBlock[0].Object;
  v50 = EtwpEthreadSyncTrackingSequence;
  v67 = EtwpEthreadSyncTrackingSequence;
  if ( !Object )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
    v52 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    Pool2[2] = Resource;
    *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
    *((_DWORD *)Pool2 + 10) = v67;
    Object = _InterlockedCompareExchange64(
               (volatile signed __int64 *)&v48[1].WaitBlock[0].Object,
               (signed __int64)Pool2,
               0LL);
    if ( !Object )
    {
      goto LABEL_109;
    }
    ExFreePoolWithTag(Pool2, 0);
    v50 = v67;
  }
  v53 = 0LL;
  for ( i = 0; i < 8; ++i )
  {
    v55 = *(_DWORD *)(Object + 28);
    if ( v55 == 0x10000 && *(PERESOURCE *)(Object + 16) == Resource && *(_DWORD *)(Object + 40) == v50 )
    {
      goto LABEL_107;
    }
    if ( !v53 )
    {
      if ( v55 )
      {
        if ( *(_DWORD *)(Object + 40) < v50 )
        {
          v53 = Object;
          break;
        }
      }
      else
      {
        v53 = Object;
      }
    }
    Object += 64LL;
  }
  Object = v53;
  if ( v53 )
  {
    *(_QWORD *)(v53 + 16) = Resource;
    *(_QWORD *)(v53 + 28) = 0x10000LL;
    *(_DWORD *)(v53 + 36) = 0;
    *(_QWORD *)v53 = 0LL;
    *(_QWORD *)(v53 + 8) = 0LL;
    *(_DWORD *)(v53 + 24) = 0;
    *(_DWORD *)(v53 + 40) = v50;
    *(_DWORD *)(v53 + 44) = 0;
  }
LABEL_107:
  if ( !Object )
  {
    return;
  }
  v52 = (_QWORD *)Object;
LABEL_109:
  if ( !*((_DWORD *)v52 + 8) )
  {
    goto LABEL_118;
  }
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
  v56 = v46 + 1;
  if ( *((_DWORD *)v52 + 9) < v56 )
  {
    *((_DWORD *)v52 + 9) = v56;
  }
  if ( (_DWORD)v70 == 65602 )
  {
    v57 = v52[1];
    if ( v57 > 2 && *((_WORD *)v52 + 12) == Group && *((_BYTE *)v52 + 26) == GroupIndex )
    {
      v58 = v76[0] - v57;
    }
    else
    {
      v58 = 0LL;
    }
    if ( *v52 <= 1uLL
      || (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
        + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
       % EtwpExecutiveResourceContentionSampleRate )
    {
      v59 = *((_DWORD *)v52 + 11);
      v60 = v71;
      if ( (v71 <= v59 || (v71 - v59) % EtwpExecutiveResourceContentionSampleRate)
        && (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
          + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
         % EtwpExecutiveResourceReleaseSampleRate )
      {
        goto LABEL_118;
      }
    }
    else
    {
      v60 = v71;
    }
    DWORD2(v75) = 65602;
    *(_QWORD *)&v75 = Resource;
    *(_QWORD *)&v73 = v52[1];
    DWORD2(v74) = *((_DWORD *)v52 + 9);
    *((_QWORD *)&v73 + 1) = v58;
    *(_QWORD *)&v74 = *v52;
    HIDWORD(v75) = v60 - *((_DWORD *)v52 + 11);
    v76[1] = 48LL;
    HIDWORD(v74) = KeGetCurrentThread()[1].CurrentRunTime;
    v76[0] = &v73;
    EtwTraceKernelEvent((unsigned int)v76, 1, 537001984, 1323, 23074818);
LABEL_118:
    *((_DWORD *)v52 + 7) = 0;
    return;
  }
  if ( (_DWORD)v70 == 65618 )
  {
    *((_DWORD *)v52 + 8) = 2;
  }
}

/*
 * XREFs of ExAcquireResourceExclusiveLite
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 *     _PnpCtxCloseMachine
 *     AdtpBuildAccessesString
 *     CcAcquireByteRangeForWrite
 *     CcPinFileData
 *     CcUnpinRepinnedBcb
 *     DifExAcquireResourceExclusiveLiteWrapper
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ExEnterCriticalRegionAndAcquireResourceExclusive
 *     ExEnterPriorityRegionAndAcquireResourceExclusive
 *     ExpRegisterFirmwareTableInformationHandler
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlCopyWrite
 *     FsRtlDedupChangeUninit
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlPrepareMdlWriteDev
 *     IoCaptureLiveDump
 *     IoConfigureCrashDump
 *     IoEnumerateRegisteredFiltersList
 *     IoGetDeviceInterfaceAlias
 *     IoInitializeCrashDump
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopBootLog
 *     IopBootLogToFile
 *     IopCopyBootLogRegistryToFile
 *     IopDoDeferredSetInterfaceState
 *     IopGetDeviceInterfaces
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBootLogging
 *     IopLoadDriver
 *     IopRegisterDeviceInterface
 *     IopSetDeviceSecurityDescriptor
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterPlugPlayNotification
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoSetDeferredLiveDumpFileHandle
 *     IoSetDeviceInterfaceState
 *     IoShutdownSystem
 *     IoUnregisterFileSystem
 *     IoUnregisterFsRegistrationChange
 *     IoUpdateDumpPhysicalRanges
 *     LockRMLog
 *     MiAcquireLoadLock
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     NtSetInformationToken
 *     PfResourceExclusiveAcquire
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMGenerateDeviceInstance
 *     PiCMUnregisterDeviceInterface
 *     PiDcHandleCustomDeviceEvent
 *     PiDmaGuardQueueFlush
 *     PiDmaGuardQueueRemoveEntry
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDqObjectManagerServiceActionQueue
 *     PiDrvDbLoadNode
 *     PiDrvDbNodeActionCallback
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiGetDeviceRegistryProperty
 *     PiInitializeDevice
 *     PipDgqInsertEntry
 *     PipKsrNotifyDrivers
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationListAcquireExclusiveLock
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessDevNodeTree
 *     PipResetMatchingFilteredDevices
 *     PiProcessNewDeviceNode
 *     PiSwLock
 *     PnpAcquireDependencyRelationsLock
 *     PnpChainDereferenceComplete
 *     PnpDelayedRemoveWorker
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 *     PnpRestartDeviceNode
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnregisterPlugPlayNotification
 *     PopAcquireAdaptiveLock
 *     PopAcquirePolicyLock
 *     PopAdaptiveGetBootIsSystemInitiated
 *     PopAdaptiveGetBootIsUnattended
 *     PopAdaptiveGetBootTargetSystemState
 *     PopAdaptiveGetSessionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptivePowerSettingCallback
 *     PopIsLockConsoleTimeoutActive
 *     PopSetDisplayStatus
 *     PopUserPresenceHostStateChange
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpReleaseBootDDB
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpSetupExtendedBlock
 *     RtlZeroHeap
 *     SeExchangePrimaryToken
 *     SeMarkLogonSessionForTerminationNotificationEx
 *     SepAddTokenLogonSession
 *     SepBlockAccessForLogonSession
 *     SepCreateAppContainerToken
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepDeReferenceLogonSession
 *     SepDesktopAppxSubProcessToken
 *     SepGetMandatoryAccessControlList
 *     SepInternalSetSecurityAttributesToken
 *     SepMakeLogonSessionsSiblings
 *     SepQueueWorkItem
 *     SepReferenceLogonSessionSilo
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmGlobalSaclSetWrkr
 *     SepSetServerSiloToken
 *     SepUpdateLogonSessionTrack
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSecurityAttributesTokenEx
 *     SeSetSessionIdToken
 *     SeSetTokenTamperProtection
 *     SeSetVirtualizationToken
 *     SeTokenSetNoChildProcessRestricted
 *     SeTokenSetRedirectionTrustPolicy
 *     TtmiResetInactivityTimer
 *     TtmpAcquireQueueLock
 *     TtmpAcquireSessionLock
 *     TtmpWnfInactivityTimeoutCallback
 *     WmiAcquireSmbiosLockExclusive
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpWaitForResource
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 */

BOOLEAN __stdcall ExAcquireResourceExclusiveLite(PERESOURCE Resource, BOOLEAN Wait)
{
  UCHAR ReservedLowFlags; // cl
  unsigned __int8 v5; // r8
  LegacyAutoBoost *v7; // r13
  int v8; // r14d
  unsigned __int8 v9; // si
  struct _KLOCK_ENTRY *v10; // rdx
  signed __int8 v11; // al
  BOOLEAN v12; // di
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdx
  ULONG v15; // eax
  _QWORD *ExclusiveWaiters; // rax
  PVOID *v17; // rcx
  ULONG v18; // edi
  int v19; // ecx
  unsigned int v20; // r8d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-29h] BYREF
  __int128 v22; // [rsp+50h] [rbp-9h] BYREF
  __int128 v23; // [rsp+60h] [rbp+7h]
  __int128 v24; // [rsp+70h] [rbp+17h] BYREF
  __int128 v25; // [rsp+80h] [rbp+27h]

  ReservedLowFlags = Resource->ReservedLowFlags;
  v5 = (Wait == 0) + 1;
  if ( (ReservedLowFlags & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (ReservedLowFlags & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > v5 )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2LL - (Wait != 0), 0LL);
    }
    if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
    {
      KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
    }
    if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
    {
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    return ExAcquireFastResourceExclusive((ULONG_PTR)Resource, 0LL, Wait);
  }
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v7 = (LegacyAutoBoost *)KeGetCurrentThread();
  v8 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x9138u);
  LockHandle.LockQueue.Lock = &Resource->SpinLock;
  LockHandle.LockQueue.Next = 0LL;
  v9 = KeGetCurrentIrql();
  if ( v9 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v9, 2);
  }
  LockHandle.OldIrql = v9;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v10 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&LockHandle);
    if ( v10 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v10);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&Resource->SpinLock);
  }
  v11 = Resource->ReservedLowFlags;
  if ( !Resource->ActiveEntries )
  {
    Resource->ReservedLowFlags = v11 | 0x80;
    Resource->ActiveCount = 1;
    v12 = 1;
    Resource->ActiveEntries = 1;
    Resource->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)v7;
    Resource->OwnerEntry.TableSize = Resource->OwnerEntry.TableSize & 7 | 8;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x913Cu);
    __incgsdword(0x9124u);
    if ( v8 )
    {
      PerfLogExecutiveResourceAcquire(65569, (__int64)Resource, 1u, Resource->ContentionCount);
    }
    return v12;
  }
  if ( v11 < 0 && (LegacyAutoBoost *)Resource->OwnerEntry.OwnerThread == v7 )
  {
    v18 = Resource->OwnerEntry.TableSize & 7 | ((Resource->OwnerEntry.TableSize & 0xFFFFFFF8) + 8);
    Resource->OwnerEntry.TableSize = v18;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x9140u);
    __incgsdword(0x9124u);
    if ( !v8 )
    {
      return 1;
    }
    v19 = 65585;
    v20 = v18 >> 3;
LABEL_46:
    PerfLogExecutiveResourceAcquire(v19, (__int64)Resource, v20, Resource->ContentionCount);
    return 1;
  }
  if ( !Wait )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x9148u);
    return 0;
  }
  v15 = Resource->NumberOfExclusiveWaiters + 1;
  *(_QWORD *)&v22 = 0LL;
  Resource->NumberOfExclusiveWaiters = v15;
  *((_QWORD *)&v24 + 1) = &v24;
  *(_QWORD *)&v24 = &v24;
  ExclusiveWaiters = Resource->ExclusiveWaiters;
  *((_QWORD *)&v22 + 1) = 0LL;
  *((_QWORD *)&v23 + 1) = 393217LL;
  *(_QWORD *)&v23 = v7;
  *(_QWORD *)&v25 = 0LL;
  if ( ExclusiveWaiters )
  {
    v17 = (PVOID *)ExclusiveWaiters[1];
    if ( *v17 != ExclusiveWaiters )
    {
      __fastfail(3u);
    }
    *((_QWORD *)&v22 + 1) = ExclusiveWaiters[1];
    *(_QWORD *)&v22 = ExclusiveWaiters;
    *v17 = &v22;
    ExclusiveWaiters[1] = &v22;
  }
  else
  {
    *((_QWORD *)&v22 + 1) = &v22;
    *(_QWORD *)&v22 = &v22;
    Resource->ExclusiveWaiters = &v22;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  __incgsdword(0x9144u);
  if ( v8 )
  {
    PerfLogExecutiveResourceWait(0x10024u, (__int64)Resource, 0);
  }
  ExpApplyPrewaitBoost(Resource);
  ExpWaitForResource(Resource, (__int64)&v22, 0x10224u);
  ExpBoostIoAfterAcquire(Resource, v7, 0);
  __incgsdword(0x913Cu);
  __incgsdword(0x9124u);
  if ( v8 )
  {
    v20 = 1;
    v19 = 65569;
    goto LABEL_46;
  }
  return 1;
}

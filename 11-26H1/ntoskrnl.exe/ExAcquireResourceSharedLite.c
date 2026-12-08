/*
 * XREFs of ExAcquireResourceSharedLite
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     AlpcpExposeAttributes
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpQuerySidToken
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpGetVirtualizationID
 *     CmpLogHiveFileInaccessible
 *     DifExAcquireResourceSharedLiteWrapper
 *     EtwpGetSidExtendedHeaderItem
 *     EtwQueryProcessTelemetryInfo
 *     ExpGetProcessInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpPrmInitialization
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlMdlReadDev
 *     FsRtlpDedupChangeEventsControlCallbackV2
 *     FsRtlPrepareMdlWriteDev
 *     FsRtlpTieringHeatEventsControlCallbackV2
 *     IoCheckRedirectionTrustLevel
 *     IoFillTriageDumpBuffer
 *     IoGetLegacyVetoList
 *     IoLockUnlockPnpDeviceTree
 *     IoOpenDeviceRegistryKey
 *     IopCreateSecurityCheck
 *     IopDeviceInterfaceFilterCallback
 *     IopGetSetSecurityObject
 *     IopInvalidateVolumesForDevice
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryInterfaceRecurseUp
 *     IopReleaseDeviceResources
 *     IopSetDeviceSecurityDescriptor
 *     IopSortRelationListForRemove
 *     IopWriteAllocatedResourcesToRegistry
 *     KeCapturePersistentThreadState
 *     MiAcquireLoadLock
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtMapCMFModule
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     NtSetInformationToken
 *     ObCheckObjectAccess
 *     ObpGrantAccess
 *     PiCMGetRelatedDeviceInstance
 *     PiCMMandatoryFilterCallback
 *     PiCMValidateDeviceInstance
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqOpenUserObjectRegKey
 *     PiDqSameUserHive
 *     PiGetDeviceDepth
 *     PiGetRelatedDevice
 *     PipDmgGetDeviceDmarRegistryValue
 *     PipForDeviceNodeSubtree
 *     PipGenerateContainerID
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlGetCurrentOperation
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlOperationListAcquireSharedLock
 *     PipProcessDevNodeTree
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PiQueryAndAllocateBootResources
 *     PiQueryDeviceRelations
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiQueryResourceRequirements
 *     PiUEventApplyAdditionalFilters
 *     PiUpdateDevicePanel
 *     PnpAcquireDependencyRelationsLock
 *     PnpCheckForActiveDependencies
 *     PnpDelayedRemoveWorker
 *     PnpDiagRundownRegisterCallback
 *     PnpDriverLoadingFailed
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 *     PnpProcessQueryRemoveAndEject
 *     PnpShutdownDevices
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PopEtGetProcessSidAndPackageIdentity
 *     PpDevNodeLockTree
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeAccessCheckByType
 *     SeExamineGlobalSacl
 *     SeGetProcessAntiTamperIdentity
 *     SeGetProcessAntiTamperUIPolicy
 *     SeGetTokenControlInformation
 *     SeIsTokenAssignableToProcess
 *     SeLockSubjectContext
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAcquireOrderedReadLocks
 *     SepCreateAppContainerToken
 *     SepDeReferenceLogonSession
 *     SepDuplicateToken
 *     SepFilterCheck
 *     SepFilterToken
 *     SepGetLogonSessionAccountInfo
 *     SepGetMandatoryAccessControlList
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepIdAssignableAsGroup
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepMandatoryAccessCheck
 *     SepRmAcquireGlobalSaclReadLock
 *     SepTrustLevelCheck
 *     SepValidOwnerSubjectContext
 *     SeQueryInformationToken
 *     SeQuerySecurityAttributesToken
 *     SeQueryServerSiloToken
 *     SeQuerySessionIdToken
 *     SeQuerySessionIdTokenEx
 *     SeQueryUserSidToken
 *     SeSetSessionIdTokenWithLinked
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenGetRedirectionTrustPolicy
 *     SeTokenIsNoChildProcessRestrictionEnforced
 *     VslRegisterBootDrivers
 *     WmipAcquireSmbiosLockShared
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpSaveAbHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

BOOLEAN __stdcall ExAcquireResourceSharedLite(PERESOURCE Resource, BOOLEAN Wait)
{
  UCHAR ReservedLowFlags; // cl
  unsigned __int8 v5; // r8
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdx
  PVOID Pool2; // rax
  __int64 v10; // rsi
  char v11; // r15
  ULONG_PTR Flag; // r9
  int v13; // r8d
  unsigned __int8 v14; // dl
  struct _KTHREAD *v15; // rcx
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rbp
  struct _KTHREAD *v19; // r14
  signed __int64 Flink; // rax
  BOOLEAN v21; // di
  struct _LIST_ENTRY *v22; // rtt
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v25; // eax
  signed __int32 v26; // ett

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
      goto LABEL_26;
    }
    if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
    {
      goto LABEL_18;
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      goto LABEL_22;
    }
  }
  if ( (Resource->ReservedLowFlags & 1) == 0 )
  {
    return ExpAcquireResourceSharedLite(Resource, Wait);
  }
  do
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'EORF');
    v10 = (__int64)Pool2;
  }
  while ( !Pool2 );
  *(_OWORD *)Pool2 = 0LL;
  v11 = 2;
  *((_OWORD *)Pool2 + 1) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 2) = KeGetCurrentThread();
  *((_BYTE *)Pool2 + 37) |= 1u;
  Flag = Resource->Flag;
  if ( Wait )
  {
    v11 = 10;
  }
  v13 = v11 & 8;
  if ( (Flag & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  v14 = KeGetCurrentIrql();
  v15 = KeGetCurrentThread();
  if ( v14 > (unsigned __int8)(((v11 & 8) == 0) + 1) )
  {
    KeBugCheckEx(0x1C6u, 0LL, v14, 2LL - (v13 != 0), 0LL);
  }
  if ( v14 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
LABEL_26:
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (Flag & 8) == 0 && (v15->ApcState.InProgressFlags & 2) != 0 )
  {
LABEL_18:
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !v14 && (v15->MiscFlags & 0x400) == 0 && !v15->WaitBlock[3].SpareLong )
  {
LABEL_22:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*((_QWORD *)Pool2 + 2) & 0xFFFFFFFFFFFFFFFEuLL) != v15 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, (ULONG_PTR)Pool2, *((_QWORD *)Pool2 + 2) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*((_BYTE *)Pool2 + 37) & 2) == 0 )
  {
    Flag = *((_QWORD *)Pool2 + 3);
    if ( Flag )
    {
      if ( (PERESOURCE)Flag != Resource )
      {
        KeBugCheckEx(0x1C6u, 2uLL, (ULONG_PTR)Pool2, Flag, 0LL);
      }
      if ( (struct _KTHREAD *)(*((_QWORD *)Pool2 + 2) & 0xFFFFFFFFFFFFFFFEuLL) != v15 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, (ULONG_PTR)Pool2, *((_QWORD *)Pool2 + 3), 0LL);
      }
    }
  }
  v16 = *((_DWORD *)Pool2 + 8);
  if ( !v16 || (*(_BYTE *)(v10 + 37) & 4) != 0 )
  {
    v17 = 0LL;
    v18 = (__int64)KeGetCurrentThread();
    v19 = 0LL;
    if ( !*(_BYTE *)(v10 + 36) )
    {
      v19 = (struct _KTHREAD *)KeAbPreAcquire((__int64)Resource, 0LL, v13 == 0, (struct _KLOCK_ENTRIES *)Flag);
    }
    do
    {
      _m_prefetchw(Resource);
      Flink = (signed __int64)Resource->SystemResourcesList.Flink;
      if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 || (Flink & 2) != 0 )
      {
        v21 = ExpAcquireFastResourceSharedSlow((struct _KTHREAD *)Resource, (struct _KTHREAD *)v10, v19, v18, v11);
        goto LABEL_35;
      }
      v22 = Resource->SystemResourcesList.Flink;
    }
    while ( v22 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                           (volatile signed __int64 *)Resource,
                                           Flink ^ ((Flink + 4) ^ Flink) & 0xFFFFFFFFFFFFFFFCuLL,
                                           Flink) );
    if ( (ULONG *)v10 != &Resource->ActiveEntries )
    {
      *(_QWORD *)(v10 + 24) = Resource;
    }
    LOBYTE(v17) = 0;
    *(_QWORD *)(v10 + 16) = v18 | v17;
    *(_DWORD *)(v10 + 32) = 1;
    ExpSaveAbHandle(v10, v19, 1);
    _disable();
    ExpAddFastOwnerEntryToThreadList(v18, (__int64)Resource, 0, (_QWORD *)v10);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v25 = *SchedulerAssist;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
      }
      while ( v26 != v25 );
      if ( (v25 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v21 = 1;
  }
  else
  {
    v21 = 1;
    *(_DWORD *)(v10 + 32) = v16 + 1;
  }
LABEL_35:
  if ( !v21 || ExIsFastResourceHeldExclusive((ULONG_PTR)Resource) )
  {
    ExFreePoolWithTag((PVOID)v10, 0);
  }
  return v21;
}

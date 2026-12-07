/*
 * XREFs of RaidDriverGetName
 * Callers:
 *     InitializeNvmeAdapter
 *     NvmeAdapterRequestDirectComplete
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeNativeDumpCreateDumpDriverInfo
 *     RaCheckAllMiniportSystemThreadsExit
 *     RaidAdapterCreateDevmapEntry
 *     RaidAdapterCreateDriverInfo
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterRequestDirectComplete
 *     RaidAdapterSendCryptoOperationSynchronously
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaidCaptureLiveDump
 *     RaidGetTcgProperties
 *     RaidInitializeAdapter
 *     RaidPnPPassToMiniPort
 *     RaidRequestDIrpForAssociatedUnits
 *     RaidUnitAbortSrbCompletion
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaProcessStorageEventNotification
 *     RaUnitScsiGetDumpPointersIoctl
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorEtwNvmeControllerEvent
 *     StorEtwNvmeMiniportEvent
 *     StorEtwNvmeNamespaceEvent
 *     StorLogDLRMDripsCallback
 *     StorLogDLRMEffectivePowerModeCallback
 *     StorLogDLRMInitialization
 *     StorLogDLRMSetLinkToDesiredSpeed
 *     StorLogDLRMUpdateLinkInfo
 *     StorLogIdentifyMFNDFailure
 *     StorLogMFNDCapability
 *     StorLogMFNDCCAsyncEvent
 *     StorLogMFNDCCQoSStatisticsInfo
 *     StorLogMFNDChildPFControl
 *     StorLogMFNDNameSpaceRead
 *     StorLogMFNDNameSpaceWrite
 *     StorLogMFNDNSPageMapControl
 *     StorLogMFNDQueryCCQoSStatisticsLog
 *     StorLogMFNDQueryCCQoSStatisticsProperty
 *     StorLogMFNDQueryCCQueuesState
 *     StorLogMFNDQueryChildPFCommandPermission
 *     StorLogMFNDQueryChildPFList
 *     StorLogMFNDQueryChildPFProperty
 *     StorLogMFNDQueryChildPFSettings
 *     StorLogMFNDQueryMigrationQoS
 *     StorLogMFNDQueryNSPageMap
 *     StorLogMFNDQueryOperationInfo
 *     StorLogMFNDReconfigure
 *     StorLogMFNDSetCCQoSStatisticsProperty
 *     StorLogMFNDSetCCQueuesState
 *     StorLogMFNDSetChildPFCommandPermission
 *     StorLogMFNDSetChildPFProperty
 *     StorLogMFNDSetChildPFQoS
 *     StorLogMFNDSetChildPFSettings
 *     StorLogMFNDSetMigrationQoS
 *     StorLogMFNDSetOperationInfo
 *     StorLogNVMeErrorInfo
 *     StorLogNVMeErrorRecoveryInfo
 *     StorLogRegisterMFNDInterface
 *     StorpLogPhysicalTopologyInfo
 *     StorpMarkDeviceFailed
 *     StorpTelemetrySendAdapterDlrmStatistics
 *     StorReset
 *     TcglibEalLogCommand
 *     TcglibEalLogCommandStatus
 *     TcglibEalLogError
 *     TcglibEalLogInfo
 * Callees:
 *     <none>
 */

__int16 __fastcall RaidDriverGetName(__int64 a1, __int64 a2)
{
  _WORD *v2; // r8
  __int16 v5; // ax
  __int16 result; // ax
  unsigned int v7; // eax
  unsigned int v8; // ecx
  _WORD *v9; // rdx

  v2 = *(_WORD **)(a1 + 48);
  if ( v2 )
  {
    v7 = *(unsigned __int16 *)(a1 + 40);
    if ( (_WORD)v7 )
    {
      v8 = v7 >> 1;
      while ( v8 )
      {
        v9 = &v2[--v8];
        if ( *v9 == 92 )
        {
          if ( v9 )
          {
            v2 = v9 + 1;
          }
          break;
        }
      }
    }
  }
  v5 = *(_WORD *)(a1 + 40) + *(_WORD *)(a1 + 48) - (_WORD)v2;
  *(_WORD *)a2 = v5;
  result = v5 + 2;
  *(_WORD *)(a2 + 2) = result;
  *(_QWORD *)(a2 + 8) = v2;
  return result;
}

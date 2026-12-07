/*
 * XREFs of NvmeAllocateDmaBuffer
 * Callers:
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerBuildIoPollingConfiguration
 *     NvmeControllerCheckOCPCompliance
 *     NvmeControllerGetChangedNamespaceListLog
 *     NvmeControllerGetCloudSSDErrorRecoveryLog
 *     NvmeControllerGetCloudSSDLog
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetHealthInfoLog
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTelemetryLog
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerInitializeAdminQueue
 *     NvmeControllerIoQueuesInitialize
 *     NvmeControllerSetHostBehaviorSupport
 *     NvmeControllerSetHostIdentifier
 *     NvmeControllerSetHostMemoryBuffer
 *     NvmeControllerSubmissionQueueInit
 *     NvmeControllerSyncHostTime
 *     NvmeGetAutoPowerStateTransition
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeGetNVMSetAttributeList
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmWriteZeroes
 *     NvmeNamespaceIdentify
 *     NvmeNamespaceReinitializeMediaRecoverWorker
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetProtocolInfoFeatureData
 *     ScsiToNVMeCommand
 * Callees:
 *     memset_0
 *     NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 */

__int64 __fastcall NvmeAllocateDmaBuffer(__int64 a1, unsigned int a2, __int64 a3, void **a4, _QWORD *a5, char a6)
{
  size_t v8; // r14
  unsigned int v10; // ebp
  __int64 v11; // rax
  int ContiguousMemorySpecifyCacheNode; // eax
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 144LL) & 0x1000LL) != 0
    && a2 <= 0x1000
    && !a6
    && !_interlockedbittestandset((volatile signed __int32 *)(a1 + 1072), 0) )
  {
    *a4 = *(void **)(a1 + 1112);
    v8 = a2;
    *a5 = *(_QWORD *)(a1 + 1120);
LABEL_6:
    memset_0(*a4, 0, v8);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 1728) == 1 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a1 + 1648) + 8LL);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 1048);
    if ( !v11 || (*(_DWORD *)(v11 + 24) & 2) != 0 )
    {
      v10 = 0x80000000;
    }
    else
    {
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 128) + 1024LL);
    }
  }
  v8 = a2;
  ContiguousMemorySpecifyCacheNode = NvmeAllocateContiguousMemorySpecifyCacheNodeEx(
                                       *(_QWORD *)(a1 + 128),
                                       a2,
                                       0LL,
                                       0x7FFFFFFFFFFFFFFFLL,
                                       0LL,
                                       1,
                                       v10,
                                       a4,
                                       a5);
  if ( !ContiguousMemorySpecifyCacheNode )
  {
    goto LABEL_6;
  }
  if ( v10 != 0x80000000 )
  {
    LODWORD(v14) = 0x80000000;
    LODWORD(v13) = 1;
    ContiguousMemorySpecifyCacheNode = NvmeAllocateContiguousMemorySpecifyCacheNodeEx(
                                         *(_QWORD *)(a1 + 128),
                                         (unsigned int)v8,
                                         0LL,
                                         0x7FFFFFFFFFFFFFFFLL,
                                         0LL,
                                         v13,
                                         v14,
                                         a4,
                                         a5);
  }
  if ( !ContiguousMemorySpecifyCacheNode )
  {
    goto LABEL_6;
  }
  return 3221225626LL;
}

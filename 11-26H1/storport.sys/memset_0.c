/*
 * XREFs of memset_0
 * Callers:
 *     AddNvmeAuthKey
 *     AllocateNewNVMeIoSplitContext
 *     AllocateNewNVMePrpListBufferEntry
 *     BuildNvmeAuthReplyMessage
 *     BuildNvmeConnectCommand
 *     BuildNvmeConnectData
 *     BuildNvmeGetLogPageCommand
 *     BuildNvmePropertyGetCommand
 *     CreateNvmeAdapter
 *     CreateNVMePrpListBufferPool
 *     CreateNVMeSplitIoContextPool
 *     DllInitialize
 *     FillBufferWithDriverTelemetryDump
 *     FindNvmeAuthKeyById
 *     FreeNvmeAuthKeyTable
 *     FreeNVMePrpListBufferEntry
 *     GenerateRandomBytes
 *     GetCpuInformation
 *     GetNvmeHostNQN
 *     GetNvmeHostVersion
 *     InitializeNvmeAdapter
 *     InitTcgParser
 *     LoadExtensionDriver
 *     McGenControlCallbackV2
 *     memcpy_s
 *     memset$thunk$772440563353939046
 *     NvmeAdapterAddAuthenticationKey
 *     NvmeAdapterAddController
 *     NvmeAdapterAddHostGateway
 *     NvmeAdapterAddSubsystemPort
 *     NvmeAdapterAddSubsystemPortMiniport
 *     NvmeAdapterCompleteInitialization
 *     NvmeAdapterConnectController
 *     NvmeAdapterConnectMSIInterrupt
 *     NvmeAdapterConnectNonMSIInterrupt
 *     NvmeAdapterCreateAddSubsystemPort
 *     NvmeAdapterCreateAuthenticationKey
 *     NvmeAdapterCreateSubsystemPort
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterFirmwareGetInfoIoctlCompletion
 *     NvmeAdapterGetAuthenticationKeys
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetControllers
 *     NvmeAdapterGetDeviceNumberEx
 *     NvmeAdapterGetFabricControllerFeature
 *     NvmeAdapterGetHostGatewayByHandle
 *     NvmeAdapterGetHostGateways
 *     NvmeAdapterGetHostInformation
 *     NvmeAdapterGetNamespaces
 *     NvmeAdapterGetNvmeControllerDiscoveryEntries
 *     NvmeAdapterGetStorageAdapterProperty
 *     NvmeAdapterGetStorageFruIdProperty
 *     NvmeAdapterGetStorageMiniportProperty
 *     NvmeAdapterGetStorageSerialNumberProperty
 *     NvmeAdapterGetSubsystemPorts
 *     NvmeAdapterInitializeFabricProperties
 *     NvmeAdapterNvmeDisconnectFabricControllerQueue
 *     NvmeAdapterSetFabricControllerFeature
 *     NvmeAdapterSetFabricControllerProperty
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeAdapterTerminateFabricControllerAssociation
 *     NvmeAllocateDmaBuffer
 *     NvmeCompletionQueueReInit
 *     NvmeControllerAllocateExtendedCommand
 *     NvmeControllerAllocateInternalBuffer
 *     NvmeControllerAllocateInternalBufferAllocation
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerFabricFirmwareGetInfoIoctl
 *     NvmeControllerFilterResourceRequirements
 *     NvmeControllerGetDeviceInternalLogIoctl
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeControllerInitHostMemoryBuffer
 *     NvmeControllerInitializeInternalDbgLog
 *     NvmeControllerIoSqToCqMapping
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSubmitCommandToSQ
 *     NvmeDumpPopulateMiniportDumpInfo
 *     NvmeFabricControllerQueueAuthenticate
 *     NvmeFabricControllerQueueAuthReset
 *     NvmeFabricControllerQueueComputeCtrlAugmentedChallenge
 *     NvmeFabricControllerQueueComputeHostAugmentedChallenge
 *     NvmeFabricControllerQueueProcessAuthChallenge
 *     NvmeFabricControllerQueueProcessCtrlResponse
 *     NvmeFabricControllerQueueReceiveAuthChallenge
 *     NvmeFabricControllerQueueReceiveAuthResult1
 *     NvmeFabricControllerQueueSendAuthFailure
 *     NvmeFabricControllerQueueSendAuthNegogiate
 *     NvmeFabricControllerQueueSendAuthReply
 *     NvmeFabricControllerQueueSendAuthSuccess
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeGetStorageTemperaturePropertyComplete
 *     NVMeGetUncachedExtensionEx
 *     NvmeNamespaceDiskGetCacheInformationIoctl
 *     NvmeNamespaceDiskVerifyIoctl
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceFlushCommandCompletion
 *     NvmeNamespaceFlushWorker
 *     NvmeNamespaceGetHardwareIds
 *     NvmeNamespaceGetInstanceId
 *     NvmeNamespaceGetStorageDeviceIdProperty
 *     NvmeNamespaceGetStorageDeviceProperty
 *     NvmeNamespaceGetStorageStackPropertyIoctl
 *     NvmeNamespaceIdentify
 *     NvmeNamespaceManageBypassIO
 *     NvmeNamespacePopulateInquiryDeviceIdentifiersData
 *     NvmeNamespacePopulateInquirySerialNumberData
 *     NvmeNamespaceQueryByPassIOProperty
 *     NvmeNamespaceQueryCapabilitiesIrp
 *     NvmeNamespaceQueryDeviceEndurancePropertyCompletion
 *     NvmeNamespaceQueryDeviceTextIrp
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceScsiInquiryRequest
 *     NvmeNamespaceScsiLogSenseRequest
 *     NvmeNamespaceScsiModeSenseRequest
 *     NvmeNamespaceScsiReadCapacityRequest
 *     NvmeNamespaceScsiReadWriteRequest
 *     NvmeNamespaceScsiSyncCacheRequest
 *     NvmeNamespaceScsiUnmapRequest
 *     NvmeNamespaceStorageCheckVerifyIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageQueryAccessAlignmentPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceIoCapabilityPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceNumaPropertyIoctl
 *     NvmeNamespaceStorageQueryDevicePowerPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceSeekPenaltyPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceTrimPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceWriteCachePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSendSplitIo
 *     NvmeSetProtocolInfoFeatureData
 *     NvmeSubmissionQueueReInit
 *     NvmeSubmitIoToSQ
 *     ParseBandMetadata
 *     ParseGetTableColumnData
 *     ParseLockingObjectInfo
 *     PortFreeRegistryBuffer
 *     PortMiniportRegistryRead
 *     PortMiniportRegistryWrite
 *     PortPassThroughExSendAsync
 *     PortpPassThroughZeroUnusedBuffers
 *     PortRegistryReadDeviceKey
 *     PortWdmGetDeviceCapabilities
 *     RaCreateBus
 *     RaCreateDriver
 *     RaCreateMiniport
 *     RaDeleteBus
 *     RaDetectHeterogeneousCPU
 *     RaGetUnitStorageDeviceIdProperty
 *     RaGetUnitStorageDeviceProperty
 *     RaidAcquireNvmeIceKeyResources
 *     RaidAdapterConnectMSIInterrupt
 *     RaidAdapterConnectNonMSIInterrupt
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterEnumerateBus
 *     RaidAdapterHack
 *     RaidAdapterHwBootPartitionGetInfoIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaidAdapterLogIoError
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterRescanBus
 *     RaidAdapterRpmbRequest
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterTargetedRescan
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorGetLunListFromTarget
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorIssueReportLuns
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidBusEnumeratorVisitUnit
 *     RaidCreateAdapter
 *     RaidCreateBusEnumerator
 *     RaidCreateDeferredQueue
 *     RaidCreateUnit
 *     RaidDeassignTcgLockingObject
 *     RaidEvaluateDsmLedState
 *     RaidFillTcgLockingObjects
 *     RaidGetStartIoPerfParams
 *     RaidGetStorageAdapterCryptoProperty
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaidGetStorageAdapterRpmbProperty
 *     RaidGetStorageAdapterSelfEncryptionProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidGetStorageAdapterTemperatureProperty
 *     RaidGetStorageMiniportProperty
 *     RaidGetTcgLockingObjectMetadata
 *     RaidGetTcgLockingObjects
 *     RaidGetTcgProperties
 *     RaidInitializeAdapter
 *     RaidInitializeDeviceQueue
 *     RaidInitializeDma
 *     RaidInitializePerfOpts
 *     RaidInitializePerfOptsPassive
 *     RaidNvmeIceQueryNvmeCapabilities
 *     RaidpIsControlledUpdateOSEnvironment
 *     RaidPrepareSrbForReuse
 *     RaidQueryAcpiDsdStorageD3Property
 *     RaidQueryDlrmSupportStatus
 *     RaidQueryResetInterface
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 *     RaidStartIoPacket
 *     RaidStartNextIoPacket
 *     RaidUnitGetDeviceParameters
 *     RaidUnitGetHardwareIds
 *     RaidUnitSetDefaultWriteCachePolicy
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitUnRegisterInterfaces
 *     RaidUpdateUnitIdentityWorkRoutine
 *     RaidZeroUnit
 *     RaidZeroXrb
 *     RaInitializeConfiguration
 *     RaUnitAtaPassThroughValidateInput
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryStorageStackPropertyIoctl
 *     RaUnitReadIoCounterSetCallback
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageManageBypassIOIoctl
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 *     RaUnitStorageQueryDeviceNumaPropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 *     RaUnitTransferIoCounterSetCallback
 *     RaUnitWriteIoCounterSetCallback
 *     RemoveNvmeAuthKey
 *     RtlStringCbPrintfExA
 *     RtlStringCchPrintfExW
 *     RtlStringExHandleOtherFlagsA
 *     RtlStringExHandleOtherFlagsW
 *     ScsiInquiryRequest
 *     SetSrbSenseData
 *     StorAdapterNVMeEnumerateZNS
 *     StorAdapterQueryAdapterObjectProperty
 *     StorageGetSystemFeatureSupportIoctl
 *     StorCollectNvmeNamespaceInfo
 *     StorCollectRaidUnitInfo
 *     StorCreateSystemLogEntry
 *     StorEtwNvmeMiniportEventProxy
 *     StorEtwRaidMiniportEventProxy
 *     StorGetAndLogMFNDQoSStatistics
 *     StorGetAndLogNVMeDevicePanicWorkRoutine
 *     StorGetAndLogNVMeErrorInfoWorkRoutine
 *     StorGetAndLogNVMeSmartHealthInfoWorkRoutine
 *     StorGetMFNDCapabilities
 *     StorGetNVMeIdentifyInfo
 *     StorGetPreferredNodeNumber
 *     StorLogIoError
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorPagingDeviceSecondaryDumpCallback
 *     StorpInitializeNvmePerNamespaceIoSizeDistribution
 *     StorpInitializePerfTelemetry
 *     StorpInitializePerUnitIoSizeDistribution
 *     StorpLogPhysicalTopologyInfo
 *     StorPortNotificationVrfy
 *     StorPortReadRegistryULongKey
 *     StorpPopulateErrorData
 *     StorProcessNVMeEnumeratorFillInfo
 *     StorpTelemetryCollectNvmeErrorData
 *     StorpTelemetryGetUnitIoCounters
 *     StorpTelemetryGetUnitQueueCounters
 *     StorpTelemetryMiniportEventWStr
 *     StorpTelemetryNvmeSendNamespaceErrorDataSummary
 *     StorpTelemetryNvmeSendNamespaceIoSizeDistributionData
 *     StorpTelemetryNvmeSendNamespacePerfData
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorpTelemetrySendUnitDeviceStatistics
 *     StorpTelemetrySendUnitErrorDataSummary
 *     StorpTelemetrySendUnitIoSizeDistributionData
 *     StorpTelemetrySendUnitPerfData
 *     StorpTelemetrySendUnitScsiDiagnostics
 *     StorpTelemetrySmartCommand
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 *     StorQueryDARTNVMeRegisters
 *     StorQueryMFNDCapability
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorResetMFND
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetDARTNVMeRegisters
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 *     StorSetMFNDOperationPrivilege
 *     StorSubmitIoGatewayItem
 *     StorUnitQueryBypassIOProperty
 *     TcglibDiscoverDevice
 *     TcglibEalReuseCommand
 *     TcglibpParseLevel0Data
 *     TcglibpSetBand
 *     TcglibpSetBandLocation
 *     WppTraceCallback
 * Callees:
 *     __memset_repmovs
 */

void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
    {
      return (void *)_memset_repmovs(a1, v4, Size);
    }
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
  {
    goto LABEL_9;
  }
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
      {
        *(_WORD *)((char *)a1 + Size - 2) = v4;
      }
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

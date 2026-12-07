/*
 * XREFs of NvmeFreeDmaBuffer
 * Callers:
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareDownloadIoctlCompletion
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterFirmwareGetInfoIoctlCompletion
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeAdapterStorageProtocolCommandIoctlCompletion
 *     NvmeControllerAdminQueuesFreeResources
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
 *     NvmeControllerGetLogPageCompletionForAER
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTelemetryLog
 *     NvmeControllerGetTemperatureThresholdWorkerCompletion
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerIoQueuesFreeResources
 *     NvmeControllerSetHostBehaviorSupport
 *     NvmeControllerSetHostIdentifier
 *     NvmeControllerSetHostMemoryBuffer
 *     NvmeControllerSyncHostTime
 *     NvmeGetAutoPowerStateTransition
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeGetNVMSetAttributeList
 *     NvmeGetStorageTemperaturePropertyComplete
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmWriteZeroes
 *     NvmeNamespaceExecuteScsiSrbComplete
 *     NvmeNamespaceIdentify
 *     NvmeNamespaceQueryDeviceEndurancePropertyCompletion
 *     NvmeNamespaceReinitializeMediaRecoverWorker
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctlCompletion
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetProtocolInfoCompletion
 *     NvmeSetProtocolInfoFeatureData
 *     ScsiToNVMeCommand
 * Callees:
 *     NvmeFreeContiguousMemorySpecifyCacheEx
 */

__int64 __fastcall NvmeFreeDmaBuffer(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( !a4 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 144LL) & 0x1000LL) == 0 || a4 != *(_QWORD *)(a1 + 1112) )
  {
    return (unsigned int)NvmeFreeContiguousMemorySpecifyCacheEx(*(_QWORD *)(a1 + 128), a4, a2, 1LL, a5) != 0
         ? 0xC0000001
         : 0;
  }
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1072), 0);
  return 0LL;
}

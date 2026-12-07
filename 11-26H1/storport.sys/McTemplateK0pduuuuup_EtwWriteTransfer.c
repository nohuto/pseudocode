/*
 * XREFs of McTemplateK0pduuuuup_EtwWriteTransfer
 * Callers:
 *     NvmeAdapterAddAuthenticationKey
 *     NvmeAdapterAddController
 *     NvmeAdapterAddSubsystemPort
 *     NvmeAdapterConnectController
 *     NvmeAdapterCreateAuthenticationKey
 *     NvmeAdapterDeleteAuthenticationKey
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 *     NvmeAdapterDeviceUsageNotificationIrp
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterFilterResourceRequirementsIrp
 *     NvmeAdapterFirmwareActivateAfterResetCallback
 *     NvmeAdapterFirmwareActivateIoctl
 *     NvmeAdapterFirmwareActivateIoctlCompletion
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareDownloadIoctlCompletion
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterFirmwareGetInfoIoctlCompletion
 *     NvmeAdapterGetAuthenticationKeys
 *     NvmeAdapterGetControllers
 *     NvmeAdapterGetDeviceNumberEx
 *     NvmeAdapterGetHostGatewayByHandle
 *     NvmeAdapterGetHostGateways
 *     NvmeAdapterGetHostInformation
 *     NvmeAdapterGetNamespaces
 *     NvmeAdapterGetNvmeControllerDiscoveryEntries
 *     NvmeAdapterGetSubsystemPorts
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterPnpIrp
 *     NvmeAdapterPowerCapIoctl
 *     NvmeAdapterPowerIrp
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 *     NvmeAdapterQueryDevicePowerCompletionRoutine
 *     NvmeAdapterQueryDeviceRelationsIrp
 *     NvmeAdapterQueryInterfaceIrp
 *     NvmeAdapterQueryPowerIrp
 *     NvmeAdapterQuerySystemPowerIrp
 *     NvmeAdapterRemoveController
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterRemoveSubsystemPort
 *     NvmeAdapterSetDevicePowerCompletionRoutine
 *     NvmeAdapterSetLedState
 *     NvmeAdapterSetPowerIrp
 *     NvmeAdapterSetTemperatureThresholdIoctl
 *     NvmeAdapterSetTemperatureThresholdIoctlCommandCompletion
 *     NvmeAdapterStartDeviceIrp
 *     NvmeAdapterStorageInternalQueryPropertyIoctl
 *     NvmeAdapterStorageNotificationConfigureIoctl
 *     NvmeAdapterStorageNotificationGetInfoIoctl
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeAdapterStorageProtocolCommandIoctlCompletion
 *     NvmeAdapterStorageQueryProperty
 *     NvmeAdapterStorageSetProperty
 *     NvmeAdapterStorageTestErrorInjectionIoctl
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeCompletionDpcRoutine
 *     NvmeContinueScatterGatherProcessCommand
 *     NvmeControllerFabricFirmwareGetInfoIoctl
 *     NvmeControllerGetDeviceInternalLogIoctl
 *     NvmeControllerGetTemperatureThresholdWorkerCompletion
 *     NvmeControllerRequeueSQPendingRequests
 *     NvmeDumpStorageGetDumpInfoIoctl
 *     NvmeGetStorageTemperaturePropertyComplete
 *     NvmeNamespaceAttributeManagementIoctl
 *     NvmeNamespaceCancelPendingRequests
 *     NvmeNamespaceCancelStopDeviceIrp
 *     NvmeNamespaceClaimDeviceSrb
 *     NvmeNamespaceCompleteNvmRequest
 *     NvmeNamespaceDataSetManagementIoctl
 *     NvmeNamespaceDeleteDeviceIrp
 *     NvmeNamespaceDeviceControlIrp
 *     NvmeNamespaceDeviceEnumeratedIrp
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     NvmeNamespaceDisableDeviceIrp
 *     NvmeNamespaceDiskGetCacheInformationIoctl
 *     NvmeNamespaceDiskIsWritableIoctl
 *     NvmeNamespaceDiskSetCacheInformationIoctl
 *     NvmeNamespaceDiskVerifyIoctl
 *     NvmeNamespaceEnableIdlePower
 *     NvmeNamespaceExecuteNvmeSrbComplete
 *     NvmeNamespaceExecuteScsiSrbComplete
 *     NvmeNamespaceFirmwareActivateIoctl
 *     NvmeNamespaceFirmwareDownloadIoctl
 *     NvmeNamespaceFlushCommandCompletion
 *     NvmeNamespaceFlushIrp
 *     NvmeNamespaceFlushWorker
 *     NvmeNamespaceGetDeviceInternalLogIoctl
 *     NvmeNamespaceGetQOSIoctl
 *     NvmeNamespaceGetStorageStackPropertyIoctl
 *     NvmeNamespaceInternalQueryPropertyIoctl
 *     NvmeNamespaceManageBypassIO
 *     NvmeNamespacePersistentReserveInIoctl
 *     NvmeNamespacePersistentReserveOutIoctl
 *     NvmeNamespacePnpIrp
 *     NvmeNamespacePowerCapIoctl
 *     NvmeNamespacePowerIrp
 *     NvmeNamespaceProcessQueueRequests
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 *     NvmeNamespaceQueryByPassIOProperty
 *     NvmeNamespaceQueryCapabilitiesIrp
 *     NvmeNamespaceQueryDeviceEndurancePropertyCompletion
 *     NvmeNamespaceQueryDeviceRelationsIrp
 *     NvmeNamespaceQueryDeviceTextIrp
 *     NvmeNamespaceQueryFinalRemovePendingIoctl
 *     NvmeNamespaceQueryIdentifyControllerProperty
 *     NvmeNamespaceQueryIdentifyIoCommandSetProperty
 *     NvmeNamespaceQueryIdentifyNamespaceProperty
 *     NvmeNamespaceQueryIdIrp
 *     NvmeNamespaceQueryInterfaceIrp
 *     NvmeNamespaceQueryNamespaceIdProperty
 *     NvmeNamespaceQueryNamespaceTypeProperty
 *     NvmeNamespaceQueryPnpDeviceStateIrp
 *     NvmeNamespaceQueryRemoveDeviceIrp
 *     NvmeNamespaceQueryStopDeviceIrp
 *     NvmeNamespaceReinitializeMediaIoctl
 *     NvmeNamespaceReleaseDeviceSrb
 *     NvmeNamespaceRemoveDeviceIrp
 *     NvmeNamespaceScsiGetAddressIoctl
 *     NvmeNamespaceScsiIrp
 *     NvmeNamespaceSetDevicePowerDownCompletion
 *     NvmeNamespaceSetLedState
 *     NvmeNamespaceSetPowerIrp
 *     NvmeNamespaceSetQOSIoctl
 *     NvmeNamespaceSetSystemPowerIrp
 *     NvmeNamespaceShutdownIrp
 *     NvmeNamespaceStartDeviceIrp
 *     NvmeNamespaceStopDeviceIrp
 *     NvmeNamespaceStorageCheckVerifyIoctl
 *     NvmeNamespaceStorageNotificationGetInfoIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctlCompletion
 *     NvmeNamespaceStorageQueryAccessAlignmentPropertyIoctl
 *     NvmeNamespaceStorageQueryAdapterPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceIdPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceIoCapabilityPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceNumaPropertyIoctl
 *     NvmeNamespaceStorageQueryDevicePowerPropertyIoctl
 *     NvmeNamespaceStorageQueryDevicePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceSeekPenaltyPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceTrimPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceWriteCachePropertyIoctl
 *     NvmeNamespaceStorageQueryPropertyIoctl
 *     NvmeNamespaceStorageSetPropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion
 *     NvmeNamespaceSurpriseRemovalIrp
 *     NvmeNamespaceTelemetryIdIoctl
 *     NvmeNamespaceUnknownSrb
 *     NvmeNamespaceWmiSrb
 *     NvmeNativeDumpStorageGetDumpInfoIoctl
 *     NvmePnpAsyncStartComplete
 *     NvmePnpAsyncStartCompleteWorker
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeSetProtocolInfoCompletion
 *     RaAdapterProtocolCommandIoctl
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaDriverFlushIrp
 *     RaDriverIoIrp
 *     RaDriverScsiIrp
 *     RaDriverShutdownIrp
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterDeviceControlIrp
 *     RaidAdapterDeviceUsageNotificationIrp
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterHwBootPartitionActivateIoctl
 *     RaidAdapterHwBootPartitionDownloadIoctl
 *     RaidAdapterHwBootPartitionGetInfoIoctl
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaidAdapterIoIrp
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 *     RaidAdapterMiniportProcessServiceRequest
 *     RaidAdapterPassThrough
 *     RaidAdapterPnpIrp
 *     RaidAdapterPowerCapIoctl
 *     RaidAdapterPowerIrp
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterQueryDevicePowerCompletionRoutine
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQueryInterfaceIrp
 *     RaidAdapterQuerySystemPowerIrp
 *     RaidAdapterReconfigureMFND
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterRpmbRequest
 *     RaidAdapterScsiGetAddressIoctl
 *     RaidAdapterScsiGetCapabilitiesIoctl
 *     RaidAdapterScsiGetInquiryDataIoctl
 *     RaidAdapterScsiIrp
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterScsiRescanBusIoctl
 *     RaidAdapterSetBootLunIoctl
 *     RaidAdapterSetDevicePowerCompletionRoutine
 *     RaidAdapterSetLedState
 *     RaidAdapterStartDeviceIrp
 *     RaidAdapterStorageBreakReservationIoctl
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 *     RaidAdapterStorageInternalSetPropertyIoctl
 *     RaidAdapterStorageNotificationConfigureIoctl
 *     RaidAdapterStorageNotificationGetInfoIoctl
 *     RaidAdapterStorageQueryPropertyIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidAdapterStorageSetPropertyIoctl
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
 *     RaidCancelIrp
 *     RaidCompleteWmiIrp
 *     RaidHandleCreateCloseIrp
 *     RaidPnPAsyncStartComplete
 *     RaidPnPAsyncStartCompleteWorker
 *     RaidStartIoPacket
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitGetCryptoProperty
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitQueryPowerIrp
 *     RaidUnitQuiesceDeviceWorkRoutine
 *     RaidUnitSetDevicePowerCompletionRoutine
 *     RaidUnitSetLedState
 *     RaidUnitSetPowerIrp
 *     RaidUnitSetSystemPowerIrp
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
 *     RaidUnitSubmitResetRequest
 *     RaidUnitTestDeviceQueue
 *     RaidUpdateUnitIdentityWorkRoutine
 *     RaProcessDFxPendingIrp
 *     RaUnitAsyncError
 *     RaUnitAttributeManagement
 *     RaUnitCancelStopDeviceIrp
 *     RaUnitClaimDeviceSrb
 *     RaUnitCreateIrp
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDeviceControlIrp
 *     RaUnitDeviceEnumeratedIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitDisableDeviceIrp
 *     RaUnitFlushQueueSrb
 *     RaUnitFlushSrb
 *     RaUnitGetContiguousPhysicalAddressIoctl
 *     RaUnitGetQOSIoctl
 *     RaUnitHwBootPartitionActivateIoctl
 *     RaUnitHwBootPartitionDownloadIoctl
 *     RaUnitHwBootPartitionGetInfoIoctl
 *     RaUnitHwFirmwareActivateIoctl
 *     RaUnitHwFirmwareDownloadIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitIgnorePnpIrp
 *     RaUnitLockQueueSrb
 *     RaUnitPnpIrp
 *     RaUnitPowerCapIoctl
 *     RaUnitPowerIrp
 *     RaUnitProtocolCommandIoctl
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceRelationsIrp
 *     RaUnitQueryDeviceTextIrp
 *     RaUnitQueryIdIrp
 *     RaUnitQueryInterfaceIrp
 *     RaUnitQueryPnpDeviceStateIrp
 *     RaUnitQueryRemoveDeviceIrp
 *     RaUnitQueryStopDeviceIrp
 *     RaUnitQueryStorageStackPropertyIoctl
 *     RaUnitQuiesceDeviceSrb
 *     RaUnitReleaseDeviceSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitRemoveDeviceIrp
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetAddressIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiIrp
 *     RaUnitScsiMiniportIoctl
 *     RaUnitScsiPassThroughIoctl
 *     RaUnitSetPciLinkBandwidthIoctl
 *     RaUnitSetQOSIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStartDeviceIrp
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStopDeviceIrp
 *     RaUnitStorageBreakReservationIoctl
 *     RaUnitStorageDataCollectionIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageEnableIdlePower
 *     RaUnitStorageGetDumpInfoIoctl
 *     RaUnitStorageGetIdlePowerUpReason
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageInternalQueryPropertyIoctl
 *     RaUnitStorageInternalSetPropertyIoctl
 *     RaUnitStorageManageBypassIOIoctl
 *     RaUnitStorageNotificationConfigureIoctl
 *     RaUnitStorageNotificationGetInfoIoctl
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 *     RaUnitStorageQueryDeviceNumaPropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaUnitStorageQueryDevicePropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 *     RaUnitStorageQueryPropertyIoctl
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageSetPropertyIoctl
 *     RaUnitStreamsIoctl
 *     RaUnitSucceedPnpIrp
 *     RaUnitSurpriseRemovalIrp
 *     RaUnitTelemetryIdIoctl
 *     RaUnitUnknownSrb
 *     RaUnitUnlockContiguousPhysicalPagesIoctl
 *     RaUnitUnlockQueueSrb
 *     RaWmiDispatchIrp
 *     StorageGetSystemFeatureSupportIoctl
 *     StorASyncScsiPassThroughCompletion
 *     StorDrainPendingIoGatewayItems
 *     StorExtCompleteServiceIrp
 *     StorNotificationCsqCompleteCanceledIrp
 *     StorpCompleteServiceIrp
 *     StorProcessNotification
 *     StorUnitExecuteNvmeSrbComplete
 *     StorUnitQueryBypassIOProperty
 *     StorUnitQueryDeviceIdentifyIoCommandSetProperty
 *     StorUnitQueryDeviceIdentifyNamespaceProperty
 *     StorUnitQueryNamespaceIdProperty
 *     StorUnitQueryNamespaceTypeProperty
 *     StorUnitSetNVMeCQISR
 *     StorUnitStartBypassIo
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pduuuuup_EtwWriteTransfer(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  va_list v9; // [rsp+60h] [rbp-51h]
  __int64 v10; // [rsp+68h] [rbp-49h]
  va_list v11; // [rsp+70h] [rbp-41h]
  __int64 v12; // [rsp+78h] [rbp-39h]
  va_list v13; // [rsp+80h] [rbp-31h]
  __int64 v14; // [rsp+88h] [rbp-29h]
  va_list v15; // [rsp+90h] [rbp-21h]
  __int64 v16; // [rsp+98h] [rbp-19h]
  va_list v17; // [rsp+A0h] [rbp-11h]
  __int64 v18; // [rsp+A8h] [rbp-9h]
  va_list v19; // [rsp+B0h] [rbp-1h]
  __int64 v20; // [rsp+B8h] [rbp+7h]
  __int64 v21; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v23; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v25; // [rsp+108h] [rbp+57h] BYREF
  va_list va2; // [rsp+108h] [rbp+57h]
  __int64 v27; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+5Fh]
  __int64 v29; // [rsp+118h] [rbp+67h] BYREF
  va_list va4; // [rsp+118h] [rbp+67h]
  __int64 v31; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va5; // [rsp+120h] [rbp+6Fh]
  __int64 v33; // [rsp+128h] [rbp+77h] BYREF
  va_list va6; // [rsp+128h] [rbp+77h]
  va_list va7; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v27 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v29 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v31 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v33 = va_arg(va7, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  v10 = 1LL;
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  va_copy(v15, va5);
  va_copy(v17, va6);
  va_copy(v19, va7);
  v12 = 1LL;
  v14 = 1LL;
  v16 = 1LL;
  v18 = 1LL;
  v20 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &EventIORequestComplete, a3, 9u, &v4);
}

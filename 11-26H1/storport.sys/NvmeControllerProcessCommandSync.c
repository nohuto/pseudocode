/*
 * XREFs of NvmeControllerProcessCommandSync
 * Callers:
 *     NvmeControllerBuildIoPollingConfiguration
 *     NvmeControllerCheckOCPCompliance
 *     NvmeControllerConfigAsyncEvent
 *     NvmeControllerGetCloudSSDErrorRecoveryLog
 *     NvmeControllerGetCloudSSDLog
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetCurrentWriteCacheState
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetFeaturesSupportedCacheCapabilities
 *     NvmeControllerGetHealthInfoLog
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTelemetryLog
 *     NvmeControllerGetTemperatureThreshold
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerIoCompletionQueueCreate
 *     NvmeControllerIoCompletionQueueDelete
 *     NvmeControllerIoSubmissionQueueCreate
 *     NvmeControllerIoSubmissionQueueDelete
 *     NvmeControllerSetArbitration
 *     NvmeControllerSetCurrentWriteCacheState
 *     NvmeControllerSetHostBehaviorSupport
 *     NvmeControllerSetHostIdentifier
 *     NvmeControllerSetHostMemoryBuffer
 *     NvmeControllerSetInterruptCoalescing
 *     NvmeControllerSetIoQueueCount
 *     NvmeControllerSetPowerState
 *     NvmeControllerSetWriteCacheEnable
 *     NvmeControllerSyncHostTime
 *     NvmeGetActiveNameSpaceIdList
 *     NvmeGetAutoPowerStateTransition
 *     NvmeGetIdentifyNamespaceData
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeGetNVMSetAttributeList
 *     NvmeNamespaceDiskVerifyIoctl
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmWriteZeroes
 *     NvmeNamespaceReinitializeMediaIoctl
 *     NvmeNamespaceReinitializeMediaRecoverWorker
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceReservationReportCapabilities
 *     NvmeSetAutoPowerStateTransition
 *     NvmeSetNonOperationalPowerStatePermissiveMode
 * Callees:
 *     NvmeControllerProcessCommand
 *     WaitForNVMeCommandComplete
 */

__int64 __fastcall NvmeControllerProcessCommandSync(volatile signed __int32 *a1, _IRP *a2, char a3)
{
  __int64 result; // rax

  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x2000u;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x10000u;
  result = NvmeControllerProcessCommand(a1, a2);
  if ( (int)result >= 0 )
  {
    return WaitForNVMeCommandComplete(a1, *(_QWORD *)&a2->Type, a3);
  }
  return result;
}

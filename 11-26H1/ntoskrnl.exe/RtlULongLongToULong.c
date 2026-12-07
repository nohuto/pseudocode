/*
 * XREFs of RtlULongLongToULong
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceContainerWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDevicePanelWorker
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInstallerClassWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDevicePanelRegKeyPath
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmOpenDevicePanelRegKeyWorker
 *     _MuiRegAllocArray
 *     _RegRtlCopyTreeInternal
 *     _RegRtlQueryKeyPathName
 *     _SafeAllocBlob
 *     _SafeReallocBlob
 *     ApiSetValidateSchemaFormat
 *     ApiSetValidateSchemaHeader_V7
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     BcdEnumerateObjects
 *     CmpBuildVirtualReplicationStack
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     DbgkpWerUpdateTriageDumpHeader
 *     EncloseSubCondition
 *     EtwpRegisterPartitionPages
 *     ExpGetLicenseTamperState
 *     ExpPlGrowTableIfNeeded
 *     ExpWatchProductTypeInitialization
 *     GetPrintableOperandValue
 *     HalpNumaCalculateSllbiSize
 *     HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo
 *     HalpVerifyHmatEntryValidity
 *     IopAddCodeRegion
 *     IopGetPhysicalMemoryBlock
 *     IopInitializeTriageDumpData
 *     IopIssueTrEERequest
 *     IopResourceRequirementsListToReqList
 *     IoWMISystemControl
 *     KiDeduplicateTriageDumpDataArrays
 *     KiDpcRuntimeHistoryHashTableGrowIfNeeded
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 *     KiUpdateSavedSupervisorState
 *     KiValidateTriageDumpDataArray
 *     LdrpResSearchResourceInsideDirectory
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetStringForRelativeAttribute
 *     NtSystemDebugControl
 *     ObpObjectRefsByStackAddTrace
 *     PopDiagTraceFxPerfNominalChange
 *     PopDiagTraceFxPerfRequest
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopEtAggregateGet
 *     PopEtProcessSnapshotCreate
 *     PopFxConvertV1Components
 *     PopPowerInformationInternal
 *     PopReadPagesFromHiberFile
 *     PopReadResumeContext
 *     PsCreateVsmEnclave
 *     PspEnableProcessOptionalXStateFeatures
 *     PspReadDfssConfigurationValues
 *     PsUpdateSvmProcessPasidAllThreads
 *     RtlInternTableIntern
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpMuiRegResizeStringPool
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlStackDbStackAdd
 *     SepCaptureFqbnArray
 *     SepCaptureInt64Array
 *     SepCaptureOctetStringArray
 *     SeSecureBootRegisterPolicy
 *     SleepstudyHelperCreateBlockerData
 *     SLUpdateLicenseDataInternal
 *     SmpKeyedStoreEntryGet
 *     sub_1408459F0
 *     TtmpInsertPowerRequestToSession
 *     ULongAddStringSize
 *     WmipInsertMofResource
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongToULong(ULONGLONG ullOperand, ULONG *pulResult)
{
  ULONG v2; // eax
  NTSTATUS result; // eax

  v2 = -1;
  if ( ullOperand <= 0xFFFFFFFF )
  {
    v2 = ullOperand;
  }
  *pulResult = v2;
  result = 0;
  if ( ullOperand > 0xFFFFFFFF )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  return result;
}

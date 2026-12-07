/*
 * XREFs of ZwDeleteValueKey
 * Callers:
 *     _PnpCtxRegDeleteValue
 *     ArbDeleteMmConfigRange
 *     BapdpProcessVsmKeyBlobs
 *     BapdRemoveWbclData
 *     BiDeleteRegistryValue
 *     CmpCompleteUnloadKey
 *     CmpDoReDoRecord
 *     CmpSetSystemRegistryString
 *     CmpSetVersionData
 *     DifZwDeleteValueKeyWrapper
 *     ExpSetPendingUILanguage
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     IopReleaseDeviceResources
 *     IopWriteAllocatedResourcesToRegistry
 *     IopWriteResourceList
 *     NtEnableLastKnownGood
 *     NtSetDefaultLocale
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PiDevCfgCopyDeviceKey
 *     PipHardwareConfigInit
 *     PipInitComputerIds
 *     PiProcessDriverInstance
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PiRearrangeDeviceInstances
 *     PnpDriverLoadingFailed
 *     PopThermalHandlePreviousShutdown
 *     PrpLogSfsVersion
 *     RtlDeleteRegistryValue
 *     RtlpQueryRegistryValues
 *     VfClearVerifierSettings
 *     WdipSemLoadConfigInfo
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteValueKey(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

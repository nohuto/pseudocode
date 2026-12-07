/*
 * XREFs of ZwEnumerateKey
 * Callers:
 *     _RegRtlEnumKey
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     ApiSetpLoadSchemaExtensions
 *     AslRegistryEnumKey
 *     BiEnumerateSubKeys
 *     CmDeleteKeyRecursive
 *     CmpCloneHwProfile
 *     CmpGetAcpiProfileInformation
 *     CmpLoadLayerVersions
 *     CmpMoveBiosAliasTable
 *     DifZwEnumerateKeyWrapper
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateKeyProviders
 *     EtwpFindMatchingPmcRegistryGroup
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     HalpMcEnumerateAndSetPatchConfig
 *     NtLockProductActivationKeys
 *     PiDcInitUpdateProperties
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConfigureSoftwareDevices
 *     PiDevCfgCopyDeviceKey
 *     pIoQueryBusDescription
 *     PipInitDeviceOverrideCache
 *     PopReadSimulatedArchitecturalClasses
 *     PopReadSimulatedHGSClasses
 *     PopReadSimulatedWpsContainment
 *     PsInitializeBootCpuPartitions
 *     RegistryOverwriteCentralProcessor
 *     RtlpProcessIFEOKeyFilter
 *     RtlpUpdateDynamicTimeZones
 *     SepReadAndInsertCaps
 *     VhdAutoAttachVirtualDisks
 *     VrpPostEnumerateKey
 *     WdipSemLoadLocalGroupPolicy
 *     WdipSemLoadNextContextProvider
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwEnumerateKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

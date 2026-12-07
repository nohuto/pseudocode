/*
 * XREFs of ZwQuerySystemInformation
 * Callers:
 *     AslEnvGetProcessWowInfo
 *     BiGetCurrentBootEntryIdentifier
 *     BiGetFirmwareType
 *     DifZwQuerySystemInformationWrapper
 *     EtwpLogMemInfoWs
 *     EtwpTiQueryCodeIntegrityOptions
 *     ExpCloudbookHardwareIDProvider
 *     ExpCloudbookHardwareLockedProvider
 *     ExpFindDiskSignature
 *     ExpInitExpCheckTestSigningInfo
 *     ExpLogSecurePoolCreate
 *     HalpCheckTestSigningEnabled
 *     HdlspAddLogEntry
 *     HvlpProcessIommu
 *     IopLiveDumpIsUnderMemoryPressure
 *     IoShutdownSystem
 *     KsepGetLoadedModulesList
 *     MiInitializeCacheFlushing
 *     PfpPrivSourceEnum
 *     PiIsHVCIEnabled
 *     PipKsrCallback
 *     PnpGetStableSystemBootTime
 *     PopAllocateHiberContext
 *     PopCheckShutdownMarker
 *     PopCheckTestsigningEnabled
 *     PopGetHwConfigurationSignature
 *     PopInitializeHibernateGlobals
 *     PopInitPlatformSettings
 *     PopValidateWinresume
 *     PspQueryComPlusRunUnderWoW
 *     RtlLocalTimeToSystemTime
 *     RtlpCreateHeap
 *     RtlpInitializeNonVolatileFlush
 *     RtlQueryModuleInformation
 *     RtlSystemTimeToLocalTime
 *     SdbpCheckMatchingRegistryEntry
 *     SepInitializeDebugOptions
 *     SiGetFirmwareType
 *     SiQuerySystemInformationString
 *     SmQuerySystemInformation
 *     sub_140A18530
 *     WheapGetModuleInfo
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

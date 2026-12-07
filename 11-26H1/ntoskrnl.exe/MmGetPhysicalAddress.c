/*
 * XREFs of MmGetPhysicalAddress
 * Callers:
 *     AccelpSiovDsaOperationHandler
 *     AccelpSiovIaaOperationHandler
 *     BgpFwLibraryEnable
 *     BgpFwLibraryInitialize
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpFreeTraceBuffer
 *     EtwTraceContAllocationEvent
 *     ExtEnvAllocatePhysicalMemory
 *     HalAllocateCommonBufferExV2
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpCheckLowMemoryPreSleep
 *     HalpCommitCR3Worker
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaControllerInitializeController
 *     HalpDmaCvmMakeContiguousVirtualBufferPrivate
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaFreeMapRegisterFrame
 *     HalpHvStartVirtualProcessorViaXboxNanovisor
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptBuildStartupStub
 *     HalpIommuGetDmarptRootAddress
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 *     HalpMmBuildTiledMemoryMap
 *     HalpUpdateTiledCR3Mapping
 *     HsaAllocatePasidTables
 *     HsaInitializeIommu
 *     HsaUpdateDeviceTableEntry
 *     HvlFlushRangeListTb
 *     HvlInitializeProcessor
 *     HvlpAcquireHypercallPage
 *     HvlpMapApicBackingPage
 *     HvlpPhase0Enlightenments
 *     HvlpSetupCachedHypercallPages
 *     HvlpSetupPageListIteration
 *     HvlpSetupSchedulerAssist
 *     HvlpStartSecurePageListIteration
 *     HvlpTryConfigureInterface
 *     HvlSetupLiveDumpBuffer
 *     HvlSetupPhysicalFaultNotificationQueue
 *     IoFreeDumpRange
 *     IommuHvInitializeSvmLibrary
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopRemovePageDumpRange
 *     IopWriteTriageDumpToFirmware
 *     IoSetDumpRange
 *     IvtBuildScalableModeContextEntry
 *     IvtBuildScalableModePasidDirectoryEntry
 *     IvtInitializeIommu
 *     IvtUpdateScalableModePasidTablesForPasid
 *     PnprCopyReservedMapping
 *     PnprRecopyAddress
 *     PopBuildMemoryImageHeader
 *     PopGetNextTable
 *     PopHiberReadChecksums
 *     PopRequestRead
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     SfsInitialize
 *     sub_140C95040
 *     sub_140CBB224
 *     ViAllocateMapRegisterFile
 *     VslBindNtIum
 *     VslFinalizeLiveDumpInSk
 *     VslFinishStartSecureProcessor
 *     VslpAddLiveDumpBufferChunk
 *     VslpIumPhase0Initialize
 *     VslStartSecureProcessor
 * Callees:
 *     DbgPrintEx
 *     MiGetVirtualAddressState
 *     MiMirrorInSingleProcessorMode
 */

PHYSICAL_ADDRESS __stdcall MmGetPhysicalAddress(PVOID BaseAddress)
{
  PHYSICAL_ADDRESS v2; // rbx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  PHYSICAL_ADDRESS v5; // [rsp+30h] [rbp-18h]

  v5.QuadPart = 0LL;
  v4 = 0LL;
  if ( (int)MiGetVirtualAddressState((__int64)&v4, (unsigned __int64)BaseAddress, 0) >= 0 )
  {
    return v5;
  }
  v2.QuadPart = 0LL;
  if ( !MiMirrorInSingleProcessorMode() )
  {
    DbgPrintEx(0x66u, 0, "MM:MmGetPhysicalAddress failed base address was %p\n", BaseAddress);
  }
  return v2;
}

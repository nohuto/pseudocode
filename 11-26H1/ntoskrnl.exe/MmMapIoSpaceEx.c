/*
 * XREFs of MmMapIoSpaceEx
 * Callers:
 *     BgkNotifyDisplayOwnershipLost
 *     BgpFwLibraryEnable
 *     BgpFwMapFrameBuffer
 *     DifMmMapIoSpaceExWrapper
 *     ExpGetSystemPlatformBinary
 *     HalInitializeBios
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAuditEnumerateRsdts
 *     HalpAuditEnumerateRsdtsInRange
 *     HalpAuditQuerySlicAddresses
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaInitializeMasterAdapter
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HalpInitializeGenericErrorSource
 *     HalpMapNvsArea
 *     HalpMcaExtendedLogInitialize
 *     HalpPowerInitFwPerformanceTableMappings
 *     HalpReadGenericErrorInfo
 *     HalpSignalRAS
 *     HvlInitializeProcessor
 *     HvlpEnableNextLogicalProcessor
 *     HvlpEnableRootVirtualProcessor
 *     HvlPhase1Initialize
 *     HvlpInitializeHvCrashdump
 *     HvlpMapGhcb
 *     InbvPortInitialize
 *     IpmiHwKcsInit
 *     KiVerifyXcpt15
 *     MiHugePageOperation
 *     MmMapIoSpace
 *     PipInitComputerIds
 *     PopGetHwConfigurationSignature
 *     SfsInitialize
 *     VerifierMmMapIoSpace
 *     VerifierMmMapIoSpaceEx
 *     WheapClearPoison
 *     WmipFindSMBiosStructure
 *     WmipFindSysIdTable
 *     WmipFirmwareTableHandler
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipParseSysIdTable
 * Callees:
 *     MiMakeProtectionMask
 *     MiMapContiguousMemory
 */

PVOID MmMapIoSpaceEx(PHYSICAL_ADDRESS PhysicalAddress, SIZE_T NumberOfBytes, ULONG Protect)
{
  unsigned int ProtectionMask; // eax
  ULONG_PTR v4; // r10
  ULONG_PTR v5; // r11

  ProtectionMask = MiMakeProtectionMask(Protect);
  if ( (ProtectionMask & 2) != 0 && ProtectionMask >> 3 == 3 && (ProtectionMask & 7) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (PVOID)MiMapContiguousMemory(v4, v5, v5, ProtectionMask, 0);
  }
}

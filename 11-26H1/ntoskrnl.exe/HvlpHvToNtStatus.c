/*
 * XREFs of HvlpHvToNtStatus
 * Callers:
 *     HvlAcknowledgePageRequest
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlClearPrqStalled
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDeletePrQueue
 *     HvlDetachPasidSpace
 *     HvlDetachPrQueue
 *     HvlDisablePasid
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaConfigureDeviceDomain
 *     HvlDmaDeleteDeviceDomain
 *     HvlDmaDetachDeviceDomain
 *     HvlDmaFlushDeviceDomain
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlDmaUnmapDeviceLogicalRange
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlDmaUnreserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlGetDeviceCapabilities
 *     HvlGetGpaPagesAccessState
 *     HvlGetRootVpSharedPages
 *     HvlGetSparseGpaPagesAccessState
 *     HvlGetTrustedIoStatus
 *     HvlHvDebuggerPowerHandler
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlNotifyPageHeat
 *     HvlpAddRemovePhysicalMemory
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpDynamicUpdateMicrocode
 *     HvlpReadPerfRegister
 *     HvlpRequestProxyInterruptDoorbellGhcbEx
 *     HvlpRequestProxyInterruptDoorbellGhcbNormal
 *     HvlpSetPowerProperty
 *     HvlpWritePerfRegister
 *     HvlQueryBootZeroMemory
 *     HvlRegisterDeviceId
 *     HvlRequestProcessorHalt
 *     HvlRestoreTime
 *     HvlRetargetDeviceInterrupt
 *     HvlSetDeviceCapabilities
 *     HvlSetDeviceDmaEnabled
 *     HvlSetPasidAddressSpace
 *     HvlSetRootFaultReportingReady
 *     HvlUnblockDefaultDma
 *     HvlUnmapDeviceInterrupt
 *     HvlUnmapDmaRanges
 *     HvlUnregisterDeviceId
 *     HvlUpdatePerformanceStateCountersForLp
 *     HvlWakeVirtualProcessors
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlpHvToNtStatus(unsigned __int16 a1)
{
  switch ( a1 )
  {
    case 0u:
      return 0LL;
    case 0xBu:
    case 0x1Du:
      return 3221225626LL;
    case 0x59u:
      return 3473497LL;
  }
  return a1 | 0xC0350000;
}

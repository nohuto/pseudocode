/*
 * XREFs of HalpReleaseHighLevelLock
 * Callers:
 *     Amd64AddProfileSource
 *     Amd64EnableMonitoring
 *     Amd64RemoveProfileSource
 *     Amd64SetInterval
 *     EmonAddProfileSource
 *     EmonEnableMonitoring
 *     EmonRemoveProfileSource
 *     EmonSetInterval
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalEnableInterrupt
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpAllocateKInterrupt
 *     HalpCreateSecondaryIcEntry
 *     HalpDeleteSecondaryIcEntry
 *     HalPerformEndOfInterrupt
 *     HalpInsertSecondarySignalList
 *     HalpInterruptApplyOverrides
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptEnumerateUnmaskedInterrupts
 *     HalpInterruptEnumerateUnmaskedSecondaryInterrupts
 *     HalpInterruptLocalErrorService
 *     HalpInterruptRemapFixedLines
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptSetDestination
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpProcessSecondarySignalList
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 *     HalpUnregisterSecondaryIcInterface
 *     HalpVpptArmTimer
 *     HalpVpptInitializePhysicalTimer
 *     HalpVpptStop
 *     HsaAllocateRemappingTableEntry
 *     HsaFreeRemappingTableEntry
 *     IvtAttachDeviceDomainInternal
 *     IvtFlushDomainTb
 *     IvtFreeDomain
 *     KiConnectSecondaryInterrupt
 *     KiDisconnectInterruptCommon
 *     KiDisconnectSecondaryInterrupt
 *     KiInterruptDispatchCommon
 *     KiMaskSecondaryInterruptInternal
 *     KiUnmaskSecondaryInterruptInternal
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall HalpReleaseHighLevelLock(KSPIN_LOCK *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  KxReleaseSpinLock(a1);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}

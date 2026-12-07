/*
 * XREFs of HalpAcquireHighLevelLock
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
 *     HalpFindSecondaryIcEntry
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
 *     HalpMaskInterrupt
 *     HalpProcessSecondarySignalList
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 *     HalpUnmaskInterrupt
 *     HalpUnregisterSecondaryIcInterface
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptArmTimer
 *     HalpVpptInitializePhysicalTimer
 *     HalpVpptStop
 *     HsaAllocateRemappingTableEntry
 *     HsaFreeRemappingTableEntry
 *     IvtAttachDeviceDomainInternal
 *     IvtFlushDomainTb
 *     IvtFreeDomain
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall HalpAcquireHighLevelLock(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK *v1; // r11
  unsigned __int8 CurrentIrql; // bl

  v1 = SpinLock;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel(v1);
  return CurrentIrql;
}

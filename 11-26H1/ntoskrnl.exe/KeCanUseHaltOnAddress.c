/*
 * XREFs of KeCanUseHaltOnAddress
 * Callers:
 *     ExpAeThresholdInitWorker
 *     ExpGetPoolTagInfoTarget
 *     ExpLimitInsertDpc
 *     KeSignalCallDpcSynchronize
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSetSystemTimeDpc
 *     KiSwapDirectoryTableBaseTarget
 *     KxWaitForLockOwnerShip
 *     KxWaitForLockOwnerShipWithIrql
 *     MiAddMemoryDpcTarget
 *     MiChangeSlabIdentitiesDpc
 *     MiDbgCopyMemoryTarget
 *     MiDemoteSlabEntriesDpc
 *     MiFreeUnusedPfnPagesDpc
 *     MiJumpStackTarget
 *     MiMakeIoRangePermanentDpc
 *     MiReapplyImportOptimizationIsr
 *     MiSpecialPurposeMemoryCacheUpdateDpc
 *     MiUpdatePageThresholdsDpc
 *     MiUpdatePartitionCacheMemoryDpc
 *     MiWritePteHighLevelIsr
 * Callees:
 *     KeAreInterruptsEnabled
 */

bool KeCanUseHaltOnAddress()
{
  char v0; // bl
  unsigned __int8 CurrentIrql; // al

  v0 = KiHaltOnAddressFlags;
  if ( (KiHaltOnAddressFlags & 2) == 0 || !KeAreInterruptsEnabled() )
  {
    return 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  return (v0 & 4) != 0 || CurrentIrql < 0xEu;
}

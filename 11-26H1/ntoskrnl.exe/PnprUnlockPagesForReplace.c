/*
 * XREFs of PnprUnlockPagesForReplace
 * Callers:
 *     PnprCompleteWake
 *     PnpReplacePartitionUnit
 * Callees:
 *     ExNotifyCallback
 *     MmUnlockPagableImageSection
 */

void PnprUnlockPagesForReplace()
{
  MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  ExNotifyCallback(ExCbPowerState, (PVOID)3, (PVOID)1);
}

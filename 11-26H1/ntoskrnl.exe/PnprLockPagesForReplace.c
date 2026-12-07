/*
 * XREFs of PnprLockPagesForReplace
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprQuiesce
 *     PnprQuiesceWorker
 * Callees:
 *     ExNotifyCallback
 *     MmLockPagableSectionByHandle
 */

void PnprLockPagesForReplace()
{
  MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  ExNotifyCallback(ExCbPowerState, (PVOID)3, 0LL);
}

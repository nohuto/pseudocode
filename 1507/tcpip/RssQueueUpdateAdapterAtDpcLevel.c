/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C0210E24
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C020F0D0 (RssWorkQueueRoutine.c)
 *     RssRunLoadDistribution @ 0x1C020FCE0 (RssRunLoadDistribution.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C020F7E4 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}

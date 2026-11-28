/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x14009AD60
 * Callers:
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppDropWaitQueue @ 0x14004D980 (IppDropWaitQueue.c)
 *     IppPruneNeighborSetUnderLock @ 0x14011D850 (IppPruneNeighborSetUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x14009BF94 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick();
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}

/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C00AEBF8
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C00AEB88 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C015E694 (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C005D2E8 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}

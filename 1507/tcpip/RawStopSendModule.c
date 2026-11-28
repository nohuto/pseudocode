/*
 * XREFs of RawStopSendModule @ 0x1C0134A00
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 RawStopSendModule()
{
  InetReleaseFsbPool(RawSendMessagesPool);
  InetReleaseFsbPool(RawSendMessageListPool);
  InetReleaseFsbPool(RawJoinPathContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFE);
}

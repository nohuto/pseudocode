/*
 * XREFs of RawStopReceiveModule @ 0x1C0134CE0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 RawStopReceiveModule()
{
  InetReleaseFsbPool(RawMessageIndicationPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFC);
}

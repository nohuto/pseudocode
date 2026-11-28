/*
 * XREFs of UdpStopReceiveModule @ 0x1C0133C40
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 UdpStopReceiveModule()
{
  InetReleaseFsbPool(UdpMessageIndicationPool);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFC);
}

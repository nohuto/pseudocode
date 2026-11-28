/*
 * XREFs of UdpStopReceiveModule @ 0x14016DAF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

void UdpStopReceiveModule()
{
  InetReleasePool((char *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
}

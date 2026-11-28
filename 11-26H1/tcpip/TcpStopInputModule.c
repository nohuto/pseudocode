/*
 * XREFs of TcpStopInputModule @ 0x14016A8A0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

void TcpStopInputModule()
{
  InetReleasePool((char *)TcpInputPool, 0x6E496354u);
  TcpStartedModules &= ~0x80000uLL;
}

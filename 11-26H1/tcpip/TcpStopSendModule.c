/*
 * XREFs of TcpStopSendModule @ 0x140163DB0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

void TcpStopSendModule()
{
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  InetReleasePool((char *)TcpSendRequestPool, 0x52536354u);
  TcpStartedModules &= ~0x400uLL;
}

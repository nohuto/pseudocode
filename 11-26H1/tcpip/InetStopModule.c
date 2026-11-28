/*
 * XREFs of InetStopModule @ 0x14015C7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopModule()
{
  RtlInvokeStopRoutines(&InetStartStopRoutines, 5LL, &InetStartedModules);
  if ( InetSockAddrStorage )
  {
    ExFreePoolWithTag(InetSockAddrStorage, 0x41536E49u);
    InetSockAddrStorage = 0LL;
  }
  TcpngStartedModules &= ~8uLL;
}

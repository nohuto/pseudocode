/*
 * XREFs of TcpStopListenerModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopListenerModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue((__int64)&TcpCloseListenerWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpUnbindListenerWorkQueue);
  result = NetioShutdownWorkQueue((__int64)&TcpCleanupListenerWorkQueue);
  TcpStartedModules &= ~0x40000uLL;
  return result;
}

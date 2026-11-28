/*
 * XREFs of TcpStopRcvWndModule @ 0x1C012A810
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     TcpWsdTerminate @ 0x1C012B694 (TcpWsdTerminate.c)
 */

__int64 TcpStopRcvWndModule()
{
  TcpRcvWndGlobals = 0;
  InetReleaseFsbPool(qword_1C01C6E58);
  TcpWsdTerminate();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFF800000);
}

/*
 * XREFs of TcpStopSecurityModule @ 0x1C0129F20
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C0129EFC (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  TcpMppTerminate();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xF0000000);
}

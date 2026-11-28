/*
 * XREFs of TcpStopSecurityModule @ 0x140169330
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x140169194 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}

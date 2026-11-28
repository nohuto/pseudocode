/*
 * XREFs of TcpStopRcvWndModule @ 0x140169B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopRcvWndModule()
{
  TcpStartedModules &= ~0x800000uLL;
}

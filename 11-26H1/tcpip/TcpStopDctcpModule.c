/*
 * XREFs of TcpStopDctcpModule @ 0x14016ABC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDctcpModule()
{
  TcpStartedModules &= ~0x40000000uLL;
}

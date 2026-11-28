/*
 * XREFs of TcpStopIsnModule @ 0x14016A5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopIsnModule()
{
  TcpStartedModules &= ~0x200uLL;
}

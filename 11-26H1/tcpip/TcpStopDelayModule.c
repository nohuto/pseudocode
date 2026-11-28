/*
 * XREFs of TcpStopDelayModule @ 0x14016A810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_140230818, 0);
  TcpStartedModules &= ~0x8000uLL;
}

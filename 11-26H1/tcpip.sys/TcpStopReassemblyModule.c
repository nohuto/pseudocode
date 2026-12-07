/*
 * XREFs of TcpStopReassemblyModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void TcpStopReassemblyModule()
{
  PplDestroyLookasideList((char *)ReassemblyPool, 'HRcT');
  TcpStartedModules &= ~0x20000uLL;
}

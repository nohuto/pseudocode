/*
 * XREFs of TcpStopReassemblyModule @ 0x140169BC0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 */

void TcpStopReassemblyModule()
{
  PplDestroyLookasideList((char *)ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
}

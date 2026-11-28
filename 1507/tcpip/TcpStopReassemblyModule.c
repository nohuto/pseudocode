/*
 * XREFs of TcpStopReassemblyModule @ 0x1C012BE20
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 TcpStopReassemblyModule()
{
  PplDestroyLookasideList(ReassemblyPool, 0x48526354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFE0000);
}

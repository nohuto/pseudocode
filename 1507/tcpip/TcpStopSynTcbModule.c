/*
 * XREFs of TcpStopSynTcbModule @ 0x1C0128560
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 TcpStopSynTcbModule()
{
  PplDestroyLookasideList(SynTcbPool, 0x54536354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFF8);
}

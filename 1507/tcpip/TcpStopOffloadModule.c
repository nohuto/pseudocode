/*
 * XREFs of TcpStopOffloadModule @ 0x1C012EF80
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 TcpStopOffloadModule()
{
  ExFreePoolWithTag(OffloadDpcArray, 0);
  InetReleaseFsbPool(TcpOffloadRequestPool);
  PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFE000);
}

/*
 * XREFs of WfpAleInitializeRemoteEndpointTracking
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 */

__int64 WfpAleInitializeRemoteEndpointTracking()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x278uLL,
                                0x44656C41u,
                                0,
                                &RemoteEndpointLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      8uLL,
                                      0x34616C41u,
                                      0,
                                      &V4AddressLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      0x10uLL,
                                      0x36616C41u,
                                      0,
                                      &V6AddressLookasideList)) != 0
    || (PerProcessorLookasideList = WfpAleInitializeRemoteEndpointPartition()) != 0 )
  {
    if ( RemoteEndpointLookasideList )
    {
      PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 'DelA');
    }
    if ( V4AddressLookasideList )
    {
      PplDestroyLookasideList((char *)V4AddressLookasideList, '4alA');
    }
    if ( V6AddressLookasideList )
    {
      PplDestroyLookasideList((char *)V6AddressLookasideList, '6alA');
    }
    if ( pRemoteEndpointTable )
    {
      WfpAleUninitializeRemoteEndpointPartition();
    }
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeRemoteEndpointTracking");
  }
  else
  {
    KeInitializeDpc(&LruCleanupDpc, (PKDEFERRED_ROUTINE)LruCleanupDpcRoutine, 0LL);
    KeInitializeSemaphore(&WfpRepartitionSemaphore, 1, 1);
  }
  return PerProcessorLookasideList;
}

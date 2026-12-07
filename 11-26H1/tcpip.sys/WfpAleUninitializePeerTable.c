/*
 * XREFs of WfpAleUninitializePeerTable
 * Callers:
 *     WfpAleUninitializePeerManagement
 * Callees:
 *     PplDestroyLookasideList
 */

void WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList((char *)peerAddrV4PPLookasideList, '4PlA');
  PplDestroyLookasideList((char *)peerAddrV6PPLookasideList, '6PlA');
  PplDestroyLookasideList((char *)peerInfoPPLookasideList, 'iPlA');
  PplDestroyLookasideList((char *)peerInfoPPLookasideListNoQuota, 'iPlA');
}

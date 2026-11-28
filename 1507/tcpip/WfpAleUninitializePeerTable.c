/*
 * XREFs of WfpAleUninitializePeerTable @ 0x1C0149420
 * Callers:
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList(peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList(peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList(peerInfoPPLookasideList, 0x69506C41u);
  return PplDestroyLookasideList(peerInfoPPLookasideListNoQuota, 0x69506C41u);
}

/*
 * XREFs of WfpAleUninitializePeerTable @ 0x14017CED0
 * Callers:
 *     WfpAleUninitializePeerManagement @ 0x140176720 (WfpAleUninitializePeerManagement.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList((char *)peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList((char *)peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList((char *)peerInfoPPLookasideList, 0x69506C41u);
  PplDestroyLookasideList((char *)peerInfoPPLookasideListNoQuota, 0x69506C41u);
}

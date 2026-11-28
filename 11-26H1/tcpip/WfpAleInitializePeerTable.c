/*
 * XREFs of WfpAleInitializePeerTable @ 0x14017CB80
 * Callers:
 *     WfpAleInitializePeerManagement @ 0x140176404 (WfpAleInitializePeerManagement.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                (int)WfpAlepPeerInformationAllocateWithQuota,
                                (int)WfpAlepPeerInformationFree,
                                2LL,
                                0x70uLL,
                                0x69506C41u,
                                0,
                                (__int64 *)&peerInfoPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x70uLL,
                                      0x69506C41u,
                                      0,
                                      (__int64 *)&peerInfoPPLookasideListNoQuota)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      8uLL,
                                      0x34506C41u,
                                      0,
                                      (__int64 *)&peerAddrV4PPLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x10uLL,
                                      0x36506C41u,
                                      0,
                                      (__int64 *)&peerAddrV6PPLookasideList)) != 0 )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializePeerTable");
  }
  return PerProcessorLookasideList;
}

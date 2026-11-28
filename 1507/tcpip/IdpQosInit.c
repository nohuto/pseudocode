/*
 * XREFs of IdpQosInit @ 0x1C020C000
 * Callers:
 *     IdpMainInit @ 0x1C0214F88 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableCreate @ 0x1C008D230 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C008DE70 (WfpCreateFastRWLock.c)
 *     WfpCreateLookasideListSimple @ 0x1C008DEB0 (WfpCreateLookasideListSimple.c)
 */

__int64 IdpQosInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpQosFlowTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpQosInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpQosFlowLookaside, 0x108uLL, 0x66716449u);
    gIdpQosFlowLookasideInit = 1;
    WfpCreateLookasideListSimple(&gIdpQosPacerCreateLookaside, 0x68uLL, 0x63706449u);
    gIdpQosPacerCreateLookasideInit = 1;
  }
  return FastRWLock;
}

/*
 * XREFs of IdpQosInit @ 0x1402871A4
 * Callers:
 *     IdpMainInit @ 0x14028F2A8 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpHashtableCreate @ 0x140128C98 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 */

__int64 IdpQosInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpQosFlowTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, "IdpQosInit");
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

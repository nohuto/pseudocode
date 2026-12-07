/*
 * XREFs of IdpQosInit
 * Callers:
 *     IdpMainInit
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpCreateLookasideListSimple
 *     WfpHashtableCreate
 *     WfpReportError
 */

__int64 IdpQosInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate(&gIdpQosFlowTable);
  if ( FastRWLock
    || (gIdpQosFlowTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, "IdpQosInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpQosFlowLookaside, 0x108uLL, 'fqdI');
    gIdpQosFlowLookasideInit = 1;
    WfpCreateLookasideListSimple(&gIdpQosPacerCreateLookaside, 0x68uLL, 'cpdI');
    gIdpQosPacerCreateLookasideInit = 1;
  }
  return FastRWLock;
}

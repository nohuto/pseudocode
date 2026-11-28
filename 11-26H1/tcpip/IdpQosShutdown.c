/*
 * XREFs of IdpQosShutdown @ 0x1402873F8
 * Callers:
 *     IdpMainShutdown @ 0x140261E44 (IdpMainShutdown.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x140155718 (WfpDestroyFastRWLock.c)
 *     WfpDestroyNPagedLookasideList @ 0x1401862F4 (WfpDestroyNPagedLookasideList.c)
 *     IdpQosDeleteAllFlows @ 0x140286FA0 (IdpQosDeleteAllFlows.c)
 */

void IdpQosShutdown()
{
  if ( gIdpQosFlowTableInit )
  {
    IdpQosDeleteAllFlows();
    WfpHashtableDestroy(&gIdpQosFlowTable, 0LL);
    gIdpQosFlowTableInit = 0;
  }
  if ( gIdpQosFlowTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock);
  if ( gIdpQosFlowLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosFlowLookaside);
    gIdpQosFlowLookasideInit = 0;
  }
  if ( gIdpQosPacerCreateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosPacerCreateLookaside);
    gIdpQosPacerCreateLookasideInit = 0;
  }
}

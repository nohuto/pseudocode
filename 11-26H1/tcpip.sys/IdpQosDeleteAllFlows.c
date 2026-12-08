/*
 * XREFs of IdpQosDeleteAllFlows
 * Callers:
 *     IdpCheckAndFireStopEvent
 *     IdpQosShutdown
 * Callees:
 *     IdpQosDeleteFlow
 *     WfpAcquireFastWriteLock
 *     WfpHashtableIteratorCreate
 *     WfpHashtableIteratorDestroy
 *     WfpHashtableIteratorGetNext
 *     WfpReleaseFastWriteLock
 */

void IdpQosDeleteAllFlows()
{
  _BYTE v0[48]; // [rsp+20h] [rbp-30h] BYREF
  _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  __int64 v2; // [rsp+68h] [rbp+18h] BYREF

  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  v2 = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpQosFlowTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)v0, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v2) )
  {
    IdpQosDeleteFlow(v2);
  }
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v1);
}

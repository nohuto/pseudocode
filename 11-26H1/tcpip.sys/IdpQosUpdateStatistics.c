/*
 * XREFs of IdpQosUpdateStatistics
 * Callers:
 *     IdpProcessQueryStatsIoctl
 * Callees:
 *     IdpQosUpdateStatisticsForFlow
 *     WfpAcquireFastWriteLock
 *     WfpHashtableIteratorGetNext
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 */

__int64 IdpQosUpdateStatistics()
{
  __int64 updated; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+20h] [rbp-30h] BYREF
  _LOCK_STATE_EX v3; // [rsp+60h] [rbp+10h] BYREF
  __int64 v4; // [rsp+68h] [rbp+18h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  v4 = 0LL;
  updated = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  RtlInitEnumerationHashTable(&gIdpQosFlowTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  Enumerator[0] = &gIdpQosFlowTable;
  do
  {
    if ( !WfpHashtableIteratorGetNext((__int64)Enumerator, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v4) )
    {
      break;
    }
    updated = IdpQosUpdateStatisticsForFlow(v4);
  }
  while ( !updated );
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  if ( updated )
  {
    WfpReportError(updated, "IdpQosUpdateStatistics");
  }
  return updated;
}

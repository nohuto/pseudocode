/*
 * XREFs of IdpQosUpdateStatistics @ 0x1401A2018
 * Callers:
 *     IdpProcessQueryStatsIoctl @ 0x140286424 (IdpProcessQueryStatsIoctl.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400FFB10 (WfpHashtableIteratorGetNext.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1401A20EC (IdpQosUpdateStatisticsForFlow.c)
 */

__int64 IdpQosUpdateStatistics()
{
  __int64 updated; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v3; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // [rsp+68h] [rbp+18h] BYREF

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
    if ( !WfpHashtableIteratorGetNext((__int64)Enumerator, &v4) )
      break;
    updated = IdpQosUpdateStatisticsForFlow(v4);
  }
  while ( !updated );
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  if ( updated )
    WfpReportError(updated, "IdpQosUpdateStatistics");
  return updated;
}

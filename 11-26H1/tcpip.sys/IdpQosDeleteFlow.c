/*
 * XREFs of IdpQosDeleteFlow
 * Callers:
 *     IdpQosDeleteAllFlows
 *     IdpQosDerefStaticFlow
 *     IdpQosVerifyPerIPIdleCallback
 * Callees:
 *     IdpQosDerefFlow
 *     IdpQosUpdateStatisticsForFlow
 *     WfpHashtableRemove
 *     WfpRestructureHashtable
 *     WfpStopTimer
 */

unsigned __int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rcx

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  v2 = -*(_QWORD *)(a1 + 236);
  if ( !*(_QWORD *)(a1 + 236) )
  {
    v2 = -*(_QWORD *)(a1 + 244);
  }
  if ( v2 )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
    {
      IdpQosDerefFlow(a1);
    }
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}

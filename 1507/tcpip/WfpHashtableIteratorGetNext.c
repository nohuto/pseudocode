/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C0154420
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0135B78 (ProcessConnectedUdpRedirect.c)
 *     WfpAleEnumEndpoints @ 0x1C0145D48 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C014A30C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C014A3FC (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C014AB78 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C014ABCC (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C0175980 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0175BD4 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C02020CC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02042C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C020CC94 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C020D4E0 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpHashtableIteratorGetNext(__int64 a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax

  v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
  *a2 = v3;
  return v3 != 0LL;
}

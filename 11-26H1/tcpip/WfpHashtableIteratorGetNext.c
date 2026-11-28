/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1400FFB10
 * Callers:
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x140177788 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x140179888 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x14017999C (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x140179E14 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x140179E98 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 *     IdpEnumStateEntries @ 0x1401A1E00 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1401A2018 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x14026DCE0 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x14026F404 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x14028666C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x140286FA0 (IdpQosDeleteAllFlows.c)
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

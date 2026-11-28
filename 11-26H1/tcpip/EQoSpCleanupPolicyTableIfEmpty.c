/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty @ 0x140180D9C
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x140151958 (EQoSpTrimUserPolicyList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x140152120 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14017FF3C (EQoSDeleteActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x140131A3C (EQoSCleanupPolicyTable.c)
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(_QWORD *a1)
{
  if ( a1[7] || (_QWORD *)a1[5] != a1 + 5 )
    return 0;
  EQoSCleanupPolicyTable(a1);
  return 1;
}

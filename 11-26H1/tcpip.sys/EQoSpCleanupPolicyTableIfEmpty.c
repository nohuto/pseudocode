/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSpMergePolicyTableNetPolicies
 *     EQoSpTrimUserPolicyList
 * Callees:
 *     EQoSCleanupPolicyTable
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(_QWORD *a1)
{
  bool v1; // zf
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[7] == 0LL;
  v3 = 0LL;
  if ( !v1 || (_QWORD *)a1[5] != a1 + 5 )
  {
    return 0;
  }
  EQoSCleanupPolicyTable(a1, &v3);
  return 1;
}

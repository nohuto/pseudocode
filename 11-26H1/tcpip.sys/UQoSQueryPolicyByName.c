/*
 * XREFs of UQoSQueryPolicyByName
 * Callers:
 *     <none>
 * Callees:
 *     UQoSQueryPolicyByNameInternal
 */

__int64 __fastcall UQoSQueryPolicyByName(__int64 a1, const void **a2, int a3, __int64 a4, __int64 a5, unsigned int *a6)
{
  return UQoSQueryPolicyByNameInternal(*(_QWORD *)(a1 + 56), a2, a3, a5, a6);
}

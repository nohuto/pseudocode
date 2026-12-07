/*
 * XREFs of UQoSEnumerateAllPolicies
 * Callers:
 *     <none>
 * Callees:
 *     UQoSEnumerateAllPoliciesInternal
 */

__int64 __fastcall UQoSEnumerateAllPolicies(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int *a5, int *a6)
{
  if ( a1 )
  {
    a1 = *(_QWORD *)(a1 + 56);
  }
  return UQoSEnumerateAllPoliciesInternal(a1, a2, a4, a5, a6);
}

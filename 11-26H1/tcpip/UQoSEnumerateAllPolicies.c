/*
 * XREFs of UQoSEnumerateAllPolicies @ 0x140182CA0
 * Callers:
 *     <none>
 * Callees:
 *     UQoSEnumerateAllPoliciesInternal @ 0x140182CD0 (UQoSEnumerateAllPoliciesInternal.c)
 */

__int64 __fastcall UQoSEnumerateAllPolicies(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  if ( a1 )
    a1 = *(_QWORD *)(a1 + 56);
  return UQoSEnumerateAllPoliciesInternal(a1, a2, a4, a5, a6);
}

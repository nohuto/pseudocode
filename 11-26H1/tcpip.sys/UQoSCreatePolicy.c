/*
 * XREFs of UQoSCreatePolicy
 * Callers:
 *     <none>
 * Callees:
 *     UQoSCreatePolicyInternal
 */

__int64 __fastcall UQoSCreatePolicy(__int64 a1, char a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  return UQoSCreatePolicyInternal(*(_QWORD *)(a1 + 56), a1, a2, a3, a4, a5);
}

/*
 * XREFs of UQoSDeletePolicyByName
 * Callers:
 *     <none>
 * Callees:
 *     UQoSDeletePolicyByNameInternal
 */

__int64 __fastcall UQoSDeletePolicyByName(__int64 a1, unsigned __int16 *a2)
{
  return UQoSDeletePolicyByNameInternal(*(unsigned __int16 **)(a1 + 56), a2);
}

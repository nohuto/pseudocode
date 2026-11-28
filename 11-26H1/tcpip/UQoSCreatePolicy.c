/*
 * XREFs of UQoSCreatePolicy @ 0x1401828B0
 * Callers:
 *     <none>
 * Callees:
 *     UQoSCreatePolicyInternal @ 0x1401828E4 (UQoSCreatePolicyInternal.c)
 */

__int64 __fastcall UQoSCreatePolicy(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  return UQoSCreatePolicyInternal(*(_QWORD *)(a1 + 56), a1, a4, a5);
}

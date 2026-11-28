/*
 * XREFs of UQoSQueryPolicyByName @ 0x1C0151430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UQoSQueryPolicyByName(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  return UQoSQueryPolicyByNameInternal(*(_QWORD *)(a1 + 56), a2, a3, a5, a6);
}

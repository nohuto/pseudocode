/*
 * XREFs of ApiSetQuerySchema
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetQuerySchemaInfo2
 */

__int64 __fastcall ApiSetQuerySchema(_QWORD *a1, int *a2)
{
  return ApiSetQuerySchemaInfo2((__int64)NtCurrentPeb()->ApiSetMap, a1, a2);
}

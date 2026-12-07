/*
 * XREFs of StorCancelDpc
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall StorCancelDpc(__int64 a1, _KDPC *a2)
{
  return KeRemoveQueueDpc(a2);
}

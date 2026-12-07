/*
 * XREFs of ViGenericIsValidIrpStatus
 * Callers:
 *     <none>
 * Callees:
 *     IoIsValidIrpStatus
 */

LOGICAL __fastcall ViGenericIsValidIrpStatus(__int64 a1, NTSTATUS a2)
{
  return IoIsValidIrpStatus(a2);
}

/*
 * XREFs of IppStopFlc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopFlc(__int64 a1)
{
  return NmrDeregisterClient(*(HANDLE *)(a1 + 19368));
}

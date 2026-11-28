/*
 * XREFs of IppStopFlc @ 0x140187E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopFlc(__int64 a1)
{
  return NmrDeregisterClient(*(HANDLE *)(a1 + 19368));
}

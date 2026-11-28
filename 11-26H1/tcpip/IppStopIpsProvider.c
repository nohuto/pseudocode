/*
 * XREFs of IppStopIpsProvider @ 0x140193D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopIpsProvider(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 19616));
}

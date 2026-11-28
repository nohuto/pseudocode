/*
 * XREFs of TemplateEventDescriptor @ 0x1C00387B0
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0024FD0 (McGenControlCallbackV2.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 0, 0LL);
}

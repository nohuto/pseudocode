/*
 * XREFs of TemplateEventDescriptor @ 0x1C000F5C4
 * Callers:
 *     HidpEtwRundown @ 0x1C000F1D4 (HidpEtwRundown.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  return EtwWrite(WPP_MAIN_CB.Dpc.ProcessorHistory, a2, a3, 0, 0LL);
}

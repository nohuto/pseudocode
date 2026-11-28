/*
 * XREFs of TemplateEventDescriptor @ 0x1C0150BC4
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C00AF3DC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C01E51E0 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  return EtwWrite(Microsoft_Windows_EQoSHandle, a2, 0LL, 0, 0LL);
}

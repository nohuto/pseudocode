/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 144), a2);
}

/*
 * XREFs of ?Release@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WGA@EAAKXZ @ 0x18014BF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 96));
}

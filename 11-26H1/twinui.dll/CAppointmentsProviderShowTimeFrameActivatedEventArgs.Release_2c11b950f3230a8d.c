/*
 * XREFs of ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WJI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CContactPostActivatedEventArgs@@UEAAKXZ
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release(a1 - 152);
}

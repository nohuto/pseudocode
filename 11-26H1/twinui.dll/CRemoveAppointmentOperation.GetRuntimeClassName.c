/*
 * XREFs of ?GetRuntimeClassName@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::GetRuntimeClassName(CRemoveAppointmentOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.RemoveAppointmentOperation",
           0x55u,
           a2);
}

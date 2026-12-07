/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderShowTimeFrameActivatedEventArgs",
           0x57u,
           a2);
}

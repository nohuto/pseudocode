/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D5850
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B730 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B740 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B750 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B760 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WGI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B770 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderReplaceAppointmentActivatedEventArgs",
           0x5Cu,
           a2);
}

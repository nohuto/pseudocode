/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D5870
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B780 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B790 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B7A0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B7B0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B7C0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRIN.c)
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

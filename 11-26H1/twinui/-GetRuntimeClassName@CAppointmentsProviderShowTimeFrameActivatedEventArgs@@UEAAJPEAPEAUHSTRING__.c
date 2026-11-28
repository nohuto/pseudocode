/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180159210
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180159240 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159250 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159260 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159270 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159290 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderShowTimeFrameActivatedEventArgs",
           0x57u,
           a2);
}

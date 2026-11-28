/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D57D0
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014A730 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B680 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B7E0 (-GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityShareOperation::GetRuntimeClassName(CProximityShareOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(&pszStr1, 0, a2);
}

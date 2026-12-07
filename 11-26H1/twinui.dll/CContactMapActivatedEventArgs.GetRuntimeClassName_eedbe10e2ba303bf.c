/*
 * XREFs of ?GetRuntimeClassName@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::GetRuntimeClassName(CContactMapActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, a2);
}

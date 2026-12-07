/*
 * XREFs of ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::GetRuntimeClassName(
        CContactMessageActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs", 0x44u, a2);
}

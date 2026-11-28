/*
 * XREFs of ?GetRuntimeClassName@CContactPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBCD0
 * Callers:
 *     ?GetRuntimeClassName@CContactPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180159250 (-GetRuntimeClassName@CContactPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159260 (-GetRuntimeClassName@CContactPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159270 (-GetRuntimeClassName@CContactPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPickerActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159280 (-GetRuntimeClassName@CContactPickerActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPickerActivatedEventArgs::GetRuntimeClassName(
        CContactPickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactPickerActivatedEventArgs", 0x43u, a2);
}

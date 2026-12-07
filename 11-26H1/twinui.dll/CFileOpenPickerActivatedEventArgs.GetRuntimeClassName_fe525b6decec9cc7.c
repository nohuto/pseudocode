/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::GetRuntimeClassName(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs", 0x44u, a2);
}

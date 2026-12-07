/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetRuntimeClassName(CFileSavePickerUIInternal *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, a2);
}

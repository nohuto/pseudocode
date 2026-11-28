/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBDD0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801593E0 (-GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801593F0 (-GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUI::GetRuntimeClassName(CFileSavePickerUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, a2);
}

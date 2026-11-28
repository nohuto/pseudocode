/*
 * XREFs of ?GetRuntimeClassName@CPickerSelectedFilesArray@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407F10
 * Callers:
 *     ?GetRuntimeClassName@CPickerSelectedFilesArray@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A9E0 (-GetRuntimeClassName@CPickerSelectedFilesArray@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPickerSelectedFilesArray@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A9F0 (-GetRuntimeClassName@CPickerSelectedFilesArray@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPickerSelectedFilesArray@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015AA00 (-GetRuntimeClassName@CPickerSelectedFilesArray@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerSelectedFilesArray::GetRuntimeClassName(CPickerSelectedFilesArray *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FilePickerSelectedFilesArray", 0x34u, a2);
}

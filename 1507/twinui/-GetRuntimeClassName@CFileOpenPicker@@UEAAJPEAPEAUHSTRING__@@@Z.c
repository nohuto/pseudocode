/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407E70
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPicker@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A930 (-GetRuntimeClassName@CFileOpenPicker@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPicker@@WBBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A940 (-GetRuntimeClassName@CFileOpenPicker@@WBBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPicker@@WBCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A950 (-GetRuntimeClassName@CFileOpenPicker@@WBCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPicker@@WBCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A960 (-GetRuntimeClassName@CFileOpenPicker@@WBCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPicker::GetRuntimeClassName(CFileOpenPicker *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FileOpenPicker", 0x26u, a2);
}

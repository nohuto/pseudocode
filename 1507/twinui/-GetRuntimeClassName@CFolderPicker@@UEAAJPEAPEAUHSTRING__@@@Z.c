/*
 * XREFs of ?GetRuntimeClassName@CFolderPicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407ED0
 * Callers:
 *     ?GetRuntimeClassName@CFolderPicker@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A9B0 (-GetRuntimeClassName@CFolderPicker@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderPicker@@WBBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A9C0 (-GetRuntimeClassName@CFolderPicker@@WBBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderPicker@@WBCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A9D0 (-GetRuntimeClassName@CFolderPicker@@WBCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderPicker::GetRuntimeClassName(CFolderPicker *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FolderPicker", 0x24u, a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CFileExtensionVector@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18035A510
 * Callers:
 *     ?GetRuntimeClassName@CFileExtensionVector@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18035A540 (-GetRuntimeClassName@CFileExtensionVector@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileExtensionVector::GetRuntimeClassName(CFileExtensionVector *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FileExtensionVector", 0x2Bu, a2);
}

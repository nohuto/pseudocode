/*
 * XREFs of ?GetRuntimeClassName@CFileRemovedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18028FBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileRemovedEventArgs::GetRuntimeClassName(CFileRemovedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileRemovedEventArgs", 0x35u, a2);
}

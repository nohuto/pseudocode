/*
 * XREFs of ?GetRuntimeClassName@CFileRemovedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileRemovedEventArgs::GetRuntimeClassName(CFileRemovedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileRemovedEventArgs", 0x35u, a2);
}

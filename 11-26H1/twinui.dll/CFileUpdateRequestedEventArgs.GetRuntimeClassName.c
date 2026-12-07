/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequestedEventArgs::GetRuntimeClassName(CFileUpdateRequestedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Provider.FileUpdateRequestedEventArgs", 0x35u, a2);
}

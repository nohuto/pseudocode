/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803F1FC0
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

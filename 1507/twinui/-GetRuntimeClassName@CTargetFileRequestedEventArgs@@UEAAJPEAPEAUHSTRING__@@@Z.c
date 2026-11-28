/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803EE8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequestedEventArgs::GetRuntimeClassName(CTargetFileRequestedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.TargetFileRequestedEventArgs", 0x3Du, a2);
}

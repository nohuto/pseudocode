/*
 * XREFs of ?GetRuntimeClassName@CFocusNavigateEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18024F350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFocusNavigateEventArgs::GetRuntimeClassName(CFocusNavigateEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.FocusNavigateEventArgs", 0x38u, a2);
}

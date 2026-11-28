/*
 * XREFs of ?GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x18035E0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleSite::GetWindow(IUnknown **this, HWND *a2)
{
  return IUnknown_GetParentWindow(*(this - 2), a2);
}

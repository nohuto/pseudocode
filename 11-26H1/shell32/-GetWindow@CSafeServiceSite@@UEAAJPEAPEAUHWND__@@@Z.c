/*
 * XREFs of ?GetWindow@CSafeServiceSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801F05F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::GetWindow(IUnknown **this, HWND *a2)
{
  return IUnknown_GetWindow(this[2], a2);
}

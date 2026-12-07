/*
 * XREFs of ?Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Tray_IsTaskbarVisible(HWND a1)
{
  return GetPropW(a1, L"TaskbarVisible") != 0LL;
}

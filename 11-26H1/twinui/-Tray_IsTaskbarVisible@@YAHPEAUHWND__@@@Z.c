/*
 * XREFs of ?Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z @ 0x1801D2C50
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1800CAE00 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x1801D3120 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Tray_IsTaskbarVisible(HWND a1)
{
  return GetPropW(a1, L"TaskbarVisible") != 0LL;
}

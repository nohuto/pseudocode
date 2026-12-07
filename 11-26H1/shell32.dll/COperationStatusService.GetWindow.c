/*
 * XREFs of ?GetWindow@COperationStatusService@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::GetWindow(COperationStatusService *this, HWND *a2)
{
  HWND HWND; // rax

  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this - 72);
  *a2 = HWND;
  return HWND == 0LL ? 0x80004005 : 0;
}

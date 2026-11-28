/*
 * XREFs of ?GetWindow@CPickerController@@UEAAJPEAPEAUHWND__@@@Z @ 0x180415540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetWindow(CPickerController *this, HWND *a2)
{
  HWND v2; // rax

  v2 = (HWND)*((_QWORD *)this + 65);
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}

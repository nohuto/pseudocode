/*
 * XREFs of ?GetWindow@CSendToMenu@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::GetWindow(CSendToMenu *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 5);
  return 0LL;
}

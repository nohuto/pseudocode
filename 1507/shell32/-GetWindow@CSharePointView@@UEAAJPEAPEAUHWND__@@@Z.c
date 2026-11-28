/*
 * XREFs of ?GetWindow@CSharePointView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180171320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::GetWindow(CSharePointView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 228);
  return 0LL;
}

/*
 * XREFs of ?GetWindow@ComponentUIHostedAppFrame@@UEAAJPEAPEAUHWND__@@@Z @ 0x18015A2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::GetWindow(ComponentUIHostedAppFrame *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 10);
  return 0LL;
}

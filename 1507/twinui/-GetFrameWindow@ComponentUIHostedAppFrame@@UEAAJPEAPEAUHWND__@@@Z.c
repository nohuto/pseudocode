/*
 * XREFs of ?GetFrameWindow@ComponentUIHostedAppFrame@@UEAAJPEAPEAUHWND__@@@Z @ 0x18015A280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::GetFrameWindow(ComponentUIHostedAppFrame *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 13);
  return 0LL;
}

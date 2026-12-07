/*
 * XREFs of ?SendTopLevelWindowCommand@CTopLevelWindow@@QEAAJPEAUHWND__@@PEAVCWindowData@@_N@Z
 * Callers:
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TopLevelNode@CVisualProxy@@QEAAJPEAUHWND__@@_N@Z
 */

__int64 __fastcall CTopLevelWindow::SendTopLevelWindowCommand(
        CVisualProxy **this,
        HWND a2,
        struct CWindowData *a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 && (v6 = CVisualProxy::TopLevelNode(this[2], a2, (__int64)a3, a4), v6 < 0) )
  {
    v8 = 476LL;
  }
  else
  {
    v6 = CTopLevelWindow::EnsureRemoteAppTarget((CTopLevelWindow *)this, a3, (__int64)a3);
    if ( v6 >= 0 )
    {
      return 0LL;
    }
    v8 = 481LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}

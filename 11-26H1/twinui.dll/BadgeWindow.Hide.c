/*
 * XREFs of ?Hide@BadgeWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z
 */

__int64 __fastcall BadgeWindow::Hide(BadgeWindow *this)
{
  int v2; // eax
  unsigned int v3; // edi
  HWND v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = BadgeWindow::SetVisibility((HWND *)this, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    BadgeWindow::OnMouseLeave(this);
    *((_BYTE *)this + 160) = 0;
    *(_QWORD *)((char *)this + 164) = 0LL;
    v5 = (HWND)*((_QWORD *)this + 3);
    if ( GetCapture() == v5 )
    {
      ReleaseCapture();
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      164LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}

/*
 * XREFs of ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z
 */

__int64 __fastcall BadgeWindow::SetPosition(BadgeWindow *this, const struct BadgePosition *a2)
{
  bool v4; // bp
  int v5; // eax
  unsigned int v6; // esi
  int Fonts; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)this + 27) != *((_DWORD *)a2 + 7) || !*((_QWORD *)this + 17) || !*((_QWORD *)this + 18);
  v5 = BadgeWindow::SetRectInternal((HWND *)this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_OWORD *)this + 5) = *(_OWORD *)a2;
    *((_OWORD *)this + 6) = *((_OWORD *)a2 + 1);
    if ( v4 && (Fonts = BadgeWindow::LoadFonts((void **)this, *((_DWORD *)a2 + 7)), v9 = Fonts, Fonts < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        219LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)(unsigned int)Fonts);
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      214LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}

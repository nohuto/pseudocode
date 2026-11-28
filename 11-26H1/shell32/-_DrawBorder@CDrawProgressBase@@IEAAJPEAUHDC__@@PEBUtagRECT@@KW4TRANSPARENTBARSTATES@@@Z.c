/*
 * XREFs of ?_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x180152780
 * Callers:
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18015263C (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x180436184 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBase::_DrawBorder(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        COLORREF a4,
        int iStateId)
{
  void *v8; // rcx
  HRESULT ThemeBackgroundContentRect; // esi
  HPEN Pen; // rdi
  HGDIOBJ v11; // rbx
  HGDIOBJ StockObject; // rax
  tagRECT rc; // [rsp+30h] [rbp-58h] BYREF
  tagRECT pRect; // [rsp+40h] [rbp-48h] BYREF

  rc = *a3;
  InflateRect(&rc, -1, -1);
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 )
  {
    pRect = 0LL;
    ThemeBackgroundContentRect = GetThemeBackgroundContentRect(v8, a2, 11, iStateId, &rc, &pRect);
    if ( ThemeBackgroundContentRect >= 0 )
      return (unsigned int)DrawThemeBackground(*((HTHEME *)this + 6), a2, 11, iStateId, &pRect, 0LL);
  }
  else
  {
    ThemeBackgroundContentRect = 0;
    Pen = CreatePen(0, 1, a4);
    v11 = SelectObject(a2, Pen);
    StockObject = GetStockObject(5);
    SelectObject(a2, StockObject);
    Rectangle(a2, rc.left, rc.top, rc.right, rc.bottom);
    SelectObject(a2, v11);
    DeleteObject(Pen);
  }
  return (unsigned int)ThemeBackgroundContentRect;
}

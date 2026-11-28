/*
 * XREFs of ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x1801528FC
 * Callers:
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18015263C (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x180436184 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBase::_FillRectColor(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        COLORREF color,
        int iStateId)
{
  DWORD Layout; // eax
  void *v11; // rcx
  unsigned int v12; // esi
  COLORREF v14; // ebx
  LONG v15; // eax
  RECT rect; // [rsp+40h] [rbp-48h] BYREF

  rect = *a4;
  Layout = GetLayout(a2);
  if ( (*((_DWORD *)this + 9) & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v15 = a3->left + a3->right - a4->left;
    rect.left = a3->left + a3->right - a4->right;
    rect.right = v15;
  }
  v11 = (void *)*((_QWORD *)this + 6);
  if ( v11 )
  {
    return (unsigned int)DrawThemeBackground(v11, a2, 5, iStateId, &rect, 0LL);
  }
  else
  {
    v12 = 0;
    v14 = SetBkColor(a2, color);
    ExtTextOutW(a2, 0, 0, 2u, &rect, 0LL, 0, 0LL);
    SetBkColor(a2, v14);
  }
  return v12;
}

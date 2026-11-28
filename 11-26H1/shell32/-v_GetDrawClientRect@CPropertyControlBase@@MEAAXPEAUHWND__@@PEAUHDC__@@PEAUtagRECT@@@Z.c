/*
 * XREFs of ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x1804CB7F0
 * Callers:
 *     ?v_GetDrawClientRect@CCalendarControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180442AE0 (-v_GetDrawClientRect@CCalendarControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180446600 (-v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1804CA458 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 */

void __fastcall CPropertyControlBase::v_GetDrawClientRect(CPropertyControlBase *this, HWND hWnd, HDC a3, LPRECT lpRect)
{
  unsigned int v7; // r9d
  LONG v8; // r8d
  int v9; // ecx
  LONG v10; // r9d
  int v11; // eax
  struct _MARGINS v12; // [rsp+20h] [rbp-38h] BYREF

  GetClientRect(hWnd, lpRect);
  v7 = *((_DWORD *)this + 51);
  v12 = 0LL;
  CPropertyControlBase::_GetBorderSize(this, &v12, a3, v7);
  v8 = v12.cxLeftWidth + lpRect->left;
  v9 = lpRect->right - v12.cxRightWidth;
  v10 = v12.cyTopHeight + lpRect->top;
  v11 = lpRect->bottom - v12.cyBottomHeight;
  lpRect->left = v8;
  lpRect->top = v10;
  if ( v8 <= v9 )
    v8 = v9;
  lpRect->right = v8;
  if ( v10 <= v11 )
    v10 = v11;
  lpRect->bottom = v10;
}

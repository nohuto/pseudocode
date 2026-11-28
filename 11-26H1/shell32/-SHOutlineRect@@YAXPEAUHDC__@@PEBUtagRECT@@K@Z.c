/*
 * XREFs of ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805649D8
 * Callers:
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x18055FEA4 (-_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180565914 (-_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180567B70 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     SHExtTextOutW @ 0x180142200 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall SHOutlineRect(HDC hdc, const struct tagRECT *a2, COLORREF a3)
{
  COLORREF v5; // eax
  LONG top; // edx
  COLORREF v7; // ebx
  LONG bottom; // edx
  RECT v9; // [rsp+40h] [rbp-20h] BYREF

  v9 = 0LL;
  v5 = SetBkColor(hdc, a3);
  top = a2->top;
  v7 = v5;
  v9.left = a2->left;
  v9.right = a2->right;
  v9.bottom = top + 1;
  v9.top = top;
  SHExtTextOutW(hdc, 0, 0, 2u, &v9, 0LL, 0);
  *(_QWORD *)&v9.left = *(_QWORD *)&a2->left;
  v9.right = v9.left + 1;
  v9.bottom = a2->bottom;
  SHExtTextOutW(hdc, 0, 0, 2u, &v9, 0LL, 0);
  v9.right = a2->right;
  v9.left = v9.right - 1;
  v9.top = a2->top;
  v9.bottom = a2->bottom;
  SHExtTextOutW(hdc, 0, 0, 2u, &v9, 0LL, 0);
  bottom = a2->bottom;
  v9.left = a2->left;
  v9.bottom = bottom;
  v9.top = bottom - 1;
  v9.right = a2->right;
  SHExtTextOutW(hdc, 0, 0, 2u, &v9, 0LL, 0);
  SetBkColor(hdc, v7);
}

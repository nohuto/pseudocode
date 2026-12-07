/*
 * XREFs of ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z
 * Callers:
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHExtTextOutW
 */

void __fastcall SHOutlineRect(HDC hdc, const struct tagRECT *a2, COLORREF a3)
{
  COLORREF v5; // eax
  LONG top; // edx
  COLORREF v7; // ebx
  LONG bottom; // edx
  __int64 v9; // [rsp+38h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-28h]
  RECT v13; // [rsp+40h] [rbp-20h] BYREF

  v13 = 0LL;
  v5 = SetBkColor(hdc, a3);
  top = a2->top;
  v7 = v5;
  v13.left = a2->left;
  v13.right = a2->right;
  v13.bottom = top + 1;
  v13.top = top;
  SHExtTextOutW(hdc, 0, 0, 2u, &v13, 0LL, 0, v9);
  *(_QWORD *)&v13.left = *(_QWORD *)&a2->left;
  v13.right = v13.left + 1;
  v13.bottom = a2->bottom;
  SHExtTextOutW(hdc, 0, 0, 2u, &v13, 0LL, 0, v10);
  v13.right = a2->right;
  v13.left = v13.right - 1;
  v13.top = a2->top;
  v13.bottom = a2->bottom;
  SHExtTextOutW(hdc, 0, 0, 2u, &v13, 0LL, 0, v11);
  bottom = a2->bottom;
  v13.left = a2->left;
  v13.bottom = bottom;
  v13.top = bottom - 1;
  v13.right = a2->right;
  SHExtTextOutW(hdc, 0, 0, 2u, &v13, 0LL, 0, v12);
  SetBkColor(hdc, v7);
}

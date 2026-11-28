/*
 * XREFs of ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1800AF244
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800B0688 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1800B0C3C (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_DrawTooltipBg(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3, int a4)
{
  HTHEME v5; // rbx
  RECT pRect; // [rsp+30h] [rbp-28h] BYREF

  if ( a4 <= a3->right - a3->left )
    a3->right = a3->left + a4;
  pRect = 0LL;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &pRect);
  v5 = OpenThemeData(*((HWND *)this + 6), L"ToolTip");
  if ( v5 )
  {
    DrawThemeBackground(v5, *((HDC *)this + 15), 1, 0, &pRect, 0LL);
    CloseThemeData(v5);
  }
}

/*
 * XREFs of ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z
 *     __security_check_cookie
 */

void __fastcall CDragDropHelper::_DrawTooltipBg(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3, int a4)
{
  HTHEME v5; // rbx
  RECT pRect; // [rsp+30h] [rbp-28h] BYREF

  if ( a4 <= a3->right - a3->left )
  {
    a3->right = a3->left + a4;
  }
  pRect = 0LL;
  CDragDropHelper::_GetTTipRect((HWND *)this, a2, a3, &pRect);
  v5 = OpenThemeData(*((HWND *)this + 6), L"ToolTip");
  if ( v5 )
  {
    DrawThemeBackground(v5, *((HDC *)this + 15), 1, 0, &pRect, 0LL);
    CloseThemeData(v5);
  }
}

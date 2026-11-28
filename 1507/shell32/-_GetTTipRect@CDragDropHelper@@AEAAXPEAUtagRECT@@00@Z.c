/*
 * XREFs of ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x180232640
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18023103C (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x180231B78 (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180231C1C (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CDragDropHelper::_GetTTipRect(HWND *this, struct tagRECT *a2, struct tagRECT *a3, struct tagRECT *a4)
{
  HWND v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 1;
  SHLogicalToPhysicalDPI(this[5], &v9, 0LL);
  v8 = this[5];
  v10 = 7;
  SHLogicalToPhysicalDPI(v8, &v10, 0LL);
  a4->left = a2->left - v9;
  a4->top = a3->top;
  a4->right = v10 + a3->right;
  a4->bottom = a3->bottom;
}

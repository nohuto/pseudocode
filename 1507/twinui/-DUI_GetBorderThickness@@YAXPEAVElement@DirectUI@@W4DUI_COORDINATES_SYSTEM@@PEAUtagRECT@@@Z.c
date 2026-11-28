/*
 * XREFs of ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546BF8
 * Callers:
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180546D98 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805471CC (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z @ 0x1805476D4 (-DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z.c)
 */

void __fastcall DUI_GetBorderThickness(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v5; // rdx
  struct DirectUI::Value *v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  *a3 = *DirectUI::Element::GetBorderThickness(a1, &v6);
  DUI_TransformRect(a1, v5, a3, 0LL, a3);
  CValuePtr::Release(&v6);
}

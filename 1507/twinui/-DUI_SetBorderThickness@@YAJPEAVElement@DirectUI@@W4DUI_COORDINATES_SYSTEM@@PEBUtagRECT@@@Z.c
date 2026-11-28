/*
 * XREFs of ?DUI_SetBorderThickness@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@@Z @ 0x18054736C
 * Callers:
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 * Callees:
 *     ?DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z @ 0x1805476D4 (-DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z.c)
 */

int __fastcall DUI_SetBorderThickness(DirectUI::Element *a1, __int64 a2, __int128 *a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a3;
  DUI_TransformRect(a1, a2, &v5, 0LL, &v5);
  return DirectUI::Element::SetBorderThickness(a1, v5, DWORD1(v5), DWORD2(v5), HIDWORD(v5));
}

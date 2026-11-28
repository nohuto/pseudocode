/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180546D98
 * Callers:
 *     ?OnUpdateDesiredSize@DesiredSizeWithLimiter@@UEAAJPEAVElement@DirectUI@@HHPEAVSurface@3@PEAUtagSIZE@@@Z @ 0x180443080 (-OnUpdateDesiredSize@DesiredSizeWithLimiter@@UEAAJPEAVElement@DirectUI@@HHPEAVSurface@3@PEAUtagS.c)
 * Callees:
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546BF8 (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2)
{
  __int64 v4; // rdx
  struct tagRECT v5; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    DUI_GetBorderThickness(a1, v4, &v5);
    a2->left += v5.left;
    a2->right += v5.right;
    a2->top += v5.top;
    a2->bottom += v5.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    DUI_GetPadding(a1, 0LL, &v5);
    a2->left += v5.left;
    a2->right += v5.right;
    a2->top += v5.top;
    a2->bottom += v5.bottom;
  }
}

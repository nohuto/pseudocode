/*
 * XREFs of ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18038ED10
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180311E4C (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18038EB24 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall DUI_GetRootRelativeBounds(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  struct DirectUI::Element *Root; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx

  Root = DirectUI::Element::GetRoot(a1);
  v7 = 0;
  if ( Root )
  {
    DUI_GetElementRelativeRect(a1, (__int64)Root, v6, a3);
  }
  else
  {
    SetRectEmpty(a3);
    return (unsigned int)-2147467259;
  }
  return v7;
}

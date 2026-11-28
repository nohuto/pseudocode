/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580B98
 * Callers:
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180171004 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180580B58 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180580E94 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

BOOL __fastcall DUI_GetElementRelativeRect(struct DirectUI::Element *a1, __int64 a2, __int64 a3, tagRECT *a4)
{
  struct tagSIZE ElementExtent; // rbx
  __int64 v8; // r8
  int yTop[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagSIZE v11; // [rsp+38h] [rbp-30h]

  ElementExtent = DUI_GetElementExtent(a1);
  v11 = ElementExtent;
  *(_QWORD *)yTop = 0LL;
  DUI_MapElementPoint(a1, a2, v8, yTop, yTop);
  return SetRect(a4, yTop[0], yTop[1], yTop[0] + ElementExtent.cx, yTop[1] + v11.cy);
}

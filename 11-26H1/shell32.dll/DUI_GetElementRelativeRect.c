/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 */

BOOL __fastcall DUI_GetElementRelativeRect(struct DirectUI::Element *a1, __int64 a2, __int64 a3, tagRECT *a4)
{
  struct tagSIZE ElementExtent; // rax
  LONG cx; // ebx
  __int64 v9; // r8
  int yTop[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagSIZE v12; // [rsp+38h] [rbp-30h]

  ElementExtent = DUI_GetElementExtent(a1);
  cx = ElementExtent.cx;
  v12 = ElementExtent;
  *(_QWORD *)yTop = 0LL;
  DUI_MapElementPoint((__int64)a1, a2, v9, (__int64 *)yTop, (__int64 *)yTop);
  return SetRect(a4, yTop[0], yTop[1], yTop[0] + cx, yTop[1] + v12.cy);
}

/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546D38
 * Callers:
 *     ?_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18043DD28 (-_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA?AUtagSIZE@@XZ @ 0x1804432E0 (-_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA-AUtagSIZE@@XZ.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z @ 0x180547120 (-DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z.c)
 */

__int64 __fastcall DUI_GetElementRelativeRect(struct DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  _DWORD v9[2]; // [rsp+30h] [rbp-18h] BYREF
  struct tagSIZE ElementExtent; // [rsp+38h] [rbp-10h]

  v9[0] = 0;
  v9[1] = 0;
  ElementExtent = DUI_GetElementExtent(a1);
  return DUI_MapElementRect(a1, a2, v7, v9, a4);
}

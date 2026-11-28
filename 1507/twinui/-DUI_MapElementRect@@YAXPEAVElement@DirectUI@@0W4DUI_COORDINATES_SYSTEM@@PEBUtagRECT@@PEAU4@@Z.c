/*
 * XREFs of ?DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z @ 0x180547120
 * Callers:
 *     ?GetFullTileBounds@CTileView@@UEAAXPEAUtagRECT@@@Z @ 0x1802CE3D0 (-GetFullTileBounds@CTileView@@UEAAXPEAUtagRECT@@@Z.c)
 *     ?_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z @ 0x1802D6D20 (-_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z.c)
 *     ?_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x180348AAC (-_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546D38 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

BOOL __fastcall DUI_MapElementRect(DirectUI::Element *a1, DirectUI::Element *a2, __int64 a3, __int64 a4, LPRECT a5)
{
  struct DirectUI::Element *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = *(struct DirectUI::Element **)a4;
  DUI_MapElementPoint(a1, a2, 1u, &v7, &v7);
  return SetRect(
           a5,
           (int)v7,
           SHIDWORD(v7),
           (_DWORD)v7 + *(_DWORD *)(a4 + 8) - *(_DWORD *)a4,
           HIDWORD(v7) + *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4));
}

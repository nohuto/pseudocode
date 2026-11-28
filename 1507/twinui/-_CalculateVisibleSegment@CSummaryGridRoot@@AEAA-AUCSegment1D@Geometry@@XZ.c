/*
 * XREFs of ?_CalculateVisibleSegment@CSummaryGridRoot@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1802EE7DC
 * Callers:
 *     ?_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x1802EE858 (-_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z.c)
 *     ?_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802EE968 (-_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z @ 0x1802EEE1C (-_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall CSummaryGridRoot::_CalculateVisibleSegment(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  int v4; // edi
  int v5; // eax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v4 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 112LL))(v2, &v7);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 128LL))(v2);
  *a2 = v5;
  a2[1] = v4 + v5;
  return a2;
}

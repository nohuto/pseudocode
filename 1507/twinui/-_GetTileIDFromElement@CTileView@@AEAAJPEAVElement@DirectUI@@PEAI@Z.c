/*
 * XREFs of ?_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802D5694
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?GetTileIDFromElement@CTileView@@UEAAIPEAVElement@DirectUI@@@Z @ 0x1802CEBB0 (-GetTileIDFromElement@CTileView@@UEAAIPEAVElement@DirectUI@@@Z.c)
 *     ?NotifyRearrangeStarted@CTileView@@UEAAXW4NOTIFY_REARRANGE_STARTED_FLAGS@@@Z @ 0x1802CF8C0 (-NotifyRearrangeStarted@CTileView@@UEAAXW4NOTIFY_REARRANGE_STARTED_FLAGS@@@Z.c)
 *     ?UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z @ 0x1802D2850 (-UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z.c)
 *     ?_FindEdgeNonRearrangingTileInTower@CTileView@@AEAAJI_NPEAI@Z @ 0x1802D4C28 (-_FindEdgeNonRearrangingTileInTower@CTileView@@AEAAJI_NPEAI@Z.c)
 *     ?_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z @ 0x1802D6B9C (-_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::_GetTileIDFromElement(CTileView *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rax

  v5 = -2147467259;
  v6 = element_interface_cast<IGridElement>((__int64)a2);
  if ( v6 )
  {
    v7 = (__int64 *)*((_QWORD *)this + 34);
    v8 = *v7;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, unsigned int *))(v8 + 24))(v7, v9, a3);
  }
  return v5;
}

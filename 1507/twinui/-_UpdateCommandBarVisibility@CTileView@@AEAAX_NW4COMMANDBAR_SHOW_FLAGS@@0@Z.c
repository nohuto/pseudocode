/*
 * XREFs of ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8
 * Callers:
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 *     ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC (-Hide@CCommandBar@@QEAAJ_N@Z.c)
 */

void __fastcall CTileView::_UpdateCommandBarVisibility(__int64 a1, char a2, unsigned int a3, char a4)
{
  DirectUI::Element *v5; // rcx
  bool v6; // dl

  v5 = *(DirectUI::Element **)(a1 + 368);
  if ( v5 )
  {
    if ( !*(_BYTE *)(a1 + 1342)
      || a2
      || !*(_BYTE *)(a1 + 1362)
      || (*(_BYTE *)(a1 + 1380) & 1) != 0
      || *(_BYTE *)(a1 + 1371) )
    {
      if ( *((_BYTE *)v5 + 212) )
      {
        if ( DirectUI::Element::GetKeyWithin(v5) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
        CCommandBar::Hide(*(CCommandBar **)(a1 + 368), v6);
      }
    }
    else if ( !*((_BYTE *)v5 + 212) || a4 )
    {
      CTileView::_ShowCommandBarForSelectedItems(a1, 0LL, 0LL, a3);
    }
  }
}

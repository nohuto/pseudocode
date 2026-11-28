/*
 * XREFs of ?_OnTileContextMenu@CTileView@@AEAAXPEAUTileContextMenuEvent@@@Z @ 0x1802D8670
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 */

void __fastcall CTileView::_OnTileContextMenu(CTileView *this, struct TileContextMenuEvent *a2)
{
  unsigned int v4; // edx
  char v5; // bl
  struct CGridContent *CurrentContent; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 34) + 24LL))(
         *((_QWORD *)this + 34),
         *((_QWORD *)a2 + 5),
         &v7) >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 176LL))(
           *((_QWORD *)this + 31),
           v7) )
    {
      v4 = v7;
      *((_DWORD *)this + 95) = v7;
      CTileView::_SetTileFocus(this, v4);
      if ( *((_QWORD *)this + 33) )
      {
        v8 = 0LL;
        v5 = 5;
        if ( CTileView::_GetCurrentContent(this) )
        {
          CurrentContent = CTileView::_GetCurrentContent(this);
          if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      (__int64)CurrentContent + 216,
                      (__int64)this + 380,
                      &v8) >= 0
            && v8
            && DirectUI::Element::GetSelected(v8) )
          {
            v5 = 2;
          }
        }
        CTileView::_ChangeSelectionState((__int64)this, *((unsigned int *)this + 95), v5, 0);
      }
    }
  }
  *((_BYTE *)a2 + 24) = 1;
}

/*
 * XREFs of ?_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z @ 0x1802D6B9C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C (-_SetNameGroupsMode@CTileView@@AEAAX_N@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802D5694 (-_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 */

void __fastcall CTileView::_OnGridSelectionOperation(CTileView *this, struct GridSelectionOperationEvent *a2)
{
  char v2; // al
  char v3; // bp
  bool v6; // cl
  bool v7; // al
  __int64 v8; // r8
  int v9; // edi
  int v10; // edi
  int v11; // edi
  char v12; // r8
  unsigned int v13; // r9d
  char v14; // r8
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 1362);
  v3 = 0;
  v6 = !v2 && *((_BYTE *)a2 + 48) && *((_DWORD *)a2 + 8) != 1;
  v7 = !v2
    && (*((_BYTE *)a2 + 36) & 0x10) != 0
    && *((_DWORD *)a2 + 8) != 1
    && *(_BYTE *)(*((_QWORD *)this + 46) + 212LL);
  if ( (*((_DWORD *)this + 52) & 0x4000) != 0 && (v6 || v7) )
  {
    v3 = 1;
    CTileView::_SetEditMode((__int64)this, 1, 0, (*((_BYTE *)a2 + 36) & 0x87) == 0 ? 4 : 0);
    LOBYTE(v8) = 1;
    CTileView::_ShowCommandBarForSelectedItems(this, *((unsigned int *)a2 + 9), v8, 0LL);
  }
  v9 = *((_DWORD *)a2 + 8);
  if ( (*((_BYTE *)a2 + 36) & 0x20) != 0 && !*((_BYTE *)this + 1362) )
  {
    if ( v9 )
      goto LABEL_21;
    v9 = 3;
  }
  if ( v9 )
  {
LABEL_21:
    if ( v9 != 3 )
      goto LABEL_24;
  }
  if ( *((_BYTE *)this + 1371) )
    CTileView::_SetNameGroupsMode(this, 0);
LABEL_24:
  CTileView::_GetTileIDFromElement(this, *(struct DirectUI::Element **)a2, &v15);
  if ( !v9 )
  {
    v14 = 0;
    if ( *((_DWORD *)this + 97) == 1 )
      v14 = 4;
    v12 = v14 | 1;
    goto LABEL_37;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v12 = 5;
LABEL_37:
        v13 = *((_DWORD *)a2 + 9);
LABEL_38:
        if ( (int)CTileView::_ChangeSelectionState((__int64)this, v15, v12, v13) < 0 )
          return;
      }
    }
    else
    {
      v13 = *((_DWORD *)a2 + 9);
      if ( ((v13 & 0x60) == 0 || *((_BYTE *)this + 1362)) && !v3 )
      {
        v12 = 2;
        goto LABEL_38;
      }
    }
  }
  else
  {
    *((_QWORD *)a2 + 5) = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  }
  *((_BYTE *)a2 + 16) = 1;
}

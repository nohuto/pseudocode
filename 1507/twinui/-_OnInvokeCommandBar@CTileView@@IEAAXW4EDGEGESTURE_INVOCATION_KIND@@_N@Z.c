/*
 * XREFs of ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0
 * Callers:
 *     ?_OnEmptySpaceRightClickWithNoSelection@CStartScreenView@@EEAAXPEAUMouseClickEvent@DirectUI@@@Z @ 0x1802C8240 (-_OnEmptySpaceRightClickWithNoSelection@CStartScreenView@@EEAAXPEAUMouseClickEvent@DirectUI@@@Z.c)
 *     ?OnEdgy@CTileView@@UEAAXW4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1802CFD20 (-OnEdgy@CTileView@@UEAAXW4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InvokeContextMenuAsync@CTileView@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF22C (-InvokeContextMenuAsync@CTileView@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_IsAnyRearrangeActive@CTileView@@AEBA_NXZ @ 0x1802D5F10 (-_IsAnyRearrangeActive@CTileView@@AEBA_NXZ.c)
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 *     ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC (-Hide@CCommandBar@@QEAAJ_N@Z.c)
 */

void __fastcall CTileView::_OnInvokeCommandBar(__int64 a1, int a2, char a3)
{
  unsigned int v6; // esi
  bool v7; // dl
  CCommandBar *v8; // rcx

  if ( (*(_DWORD *)(a1 + 208) & 0x208) == 0x208 )
  {
    v6 = 0;
    if ( *(_BYTE *)(a1 + 1342) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
      {
        if ( (a2 & 2) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 1016) && !IsStartMenuEnabled() )
            CTileView::InvokeContextMenuAsync(a1);
        }
        else
        {
          v8 = *(CCommandBar **)(a1 + 368);
          if ( *((_BYTE *)v8 + 212) )
          {
            if ( *(_BYTE *)(a1 + 1362) )
            {
              if ( a3 && !CTileView::_IsAnyRearrangeActive((CTileView *)a1) )
                CTileView::_SetEditMode(a1, 0, 0, 4);
            }
            else
            {
              CCommandBar::Hide(v8, v7);
            }
          }
          else
          {
            if ( !*(_BYTE *)(a1 + 1362) && *(_QWORD *)(a1 + 408) )
              CTileView::_SetEditMode(a1, 1, 0, a2 != 1 ? 4 : 0);
            if ( a2 == 1 )
              v6 = 4;
            CTileView::_ShowCommandBarForSelectedItems(a1, v6, 0LL, 0LL);
          }
        }
      }
    }
  }
}

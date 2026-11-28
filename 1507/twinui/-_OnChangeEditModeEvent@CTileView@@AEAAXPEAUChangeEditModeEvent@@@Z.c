/*
 * XREFs of ?_OnChangeEditModeEvent@CTileView@@AEAAXPEAUChangeEditModeEvent@@@Z @ 0x1802D689C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CTileView::_OnChangeEditModeEvent(__int64 **this, struct DirectUI::Element **a2)
{
  __int64 v4; // rax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // r9d
  int v9; // r8d
  char v10; // dl
  bool v11; // bp
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 8) == 1 )
  {
    if ( this[163] )
    {
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 162));
      if ( !*((_BYTE *)this + 1366) && *((_DWORD *)a2 + 9) != 3 )
      {
        CTileView::_UpdateTileActions((CTileView *)this, a2[5], 0);
        v4 = element_interface_cast<IGridElement>((__int64)a2[5]);
        if ( v4 )
        {
          v5 = this[34];
          v6 = *v5;
          v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
          if ( (*(int (__fastcall **)(__int64 *, __int64, unsigned int *))(v6 + 24))(v5, v7, &v12) >= 0 )
            CTileView::_DimTile((__int64)this, v12, (__int64)a2[5], 2);
        }
      }
    }
  }
  else if ( !((unsigned __int8 (__fastcall *)(char *))this[1][44])((char *)this + 8) )
  {
    if ( !*((_DWORD *)a2 + 8) && !*((_BYTE *)this + 1362) )
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 162), a2[5]);
    v8 = *((_DWORD *)a2 + 9);
    if ( *((_DWORD *)a2 + 8) || ((v8 - 1) & 0xFFFFFFFD) != 0 || *((_BYTE *)this + 1362) )
    {
      if ( *((_DWORD *)a2 + 8) == 3 )
        v11 = *((_BYTE *)this + 1362) == 0;
      else
        v11 = *((_DWORD *)a2 + 8) == 0;
      v9 = 0;
      v10 = v11;
    }
    else
    {
      v9 = 1;
      *((_BYTE *)this + 1366) = 1;
      v8 = *((_DWORD *)a2 + 9);
      v10 = 1;
    }
    CTileView::_SetEditMode((__int64)this, v10, v9, v8);
    *((_BYTE *)a2 + 16) = 1;
  }
}

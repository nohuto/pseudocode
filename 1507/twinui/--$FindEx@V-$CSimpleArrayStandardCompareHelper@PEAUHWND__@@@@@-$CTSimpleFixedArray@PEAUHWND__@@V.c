/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@?$CTSimpleFixedArray@PEAUHWND__@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@AEBQEAUHWND__@@PEA_K_K@Z @ 0x180062368
 * Callers:
 *     ?_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z @ 0x180043F30 (-_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x1800C99D0 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?IsWindowRude@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B800 (-IsWindowRude@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0LL;
  if ( !v4 )
    return 2147647531LL;
  while ( *(_QWORD *)(*a1 + 8 * v5) != *a3 )
  {
    if ( ++v5 >= v4 )
      return 2147647531LL;
  }
  *a4 = v5;
  return 0LL;
}

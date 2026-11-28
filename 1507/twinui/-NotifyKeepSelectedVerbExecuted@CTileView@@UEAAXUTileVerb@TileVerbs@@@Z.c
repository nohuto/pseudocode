/*
 * XREFs of ?NotifyKeepSelectedVerbExecuted@CTileView@@UEAAXUTileVerb@TileVerbs@@@Z @ 0x1802CF640
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 */

void __fastcall CTileView::NotifyKeepSelectedVerbExecuted(__int64 a1, __int64 a2)
{
  if ( (*(_BYTE *)(a2 + 24) & 0x40) != 0 && *(_DWORD *)a2 == *(_DWORD *)(a1 + 1328) )
  {
    if ( *(_BYTE *)(a1 + 1354) )
      CTileView::_SetEditMode(a1 - 8, 0, 0, 4);
  }
}

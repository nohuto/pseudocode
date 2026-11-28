/*
 * XREFs of ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1803416A8
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803348D0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033894C (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 * Callees:
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803324E4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x18033B744 (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetFocusOnPauseOrCancelButton(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  __int64 v4; // rdx
  DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // rax
  bool v6; // bl
  struct DirectUI::Element *v7; // r8

  v3 = StrToID(L"eltRegularTile", a2);
  if ( GetVisibleDescendent(this[19], v3) )
  {
    PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(this, v4);
    v6 = (char)PauseOrCancelButtonAsFocusTarget;
    if ( PauseOrCancelButtonAsFocusTarget )
    {
      if ( !DirectUI::Element::GetKeyWithin(PauseOrCancelButtonAsFocusTarget) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v6, v7);
    }
  }
}

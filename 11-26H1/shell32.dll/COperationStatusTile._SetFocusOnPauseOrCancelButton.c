/*
 * XREFs of ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z
 */

void __fastcall COperationStatusTile::_SetFocusOnPauseOrCancelButton(struct DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // rax
  struct DirectUI::Element *v4; // rbx
  struct DirectUI::Element *v5; // r8

  v2 = StrToID((__int64)L"eltRegularTile");
  if ( GetVisibleDescendent(this[19], v2) )
  {
    PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget((COperationStatusTile *)this);
    v4 = PauseOrCancelButtonAsFocusTarget;
    if ( PauseOrCancelButtonAsFocusTarget )
    {
      if ( !(unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)PauseOrCancelButtonAsFocusTarget) )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v4, v5);
      }
    }
  }
}

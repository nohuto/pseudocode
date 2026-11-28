/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033894C
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18033ADD8 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x18033BED8 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18033E0F4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803404A0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x180340598 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1803416A8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1804305A4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchFromInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  unsigned __int8 Descendent; // di
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  unsigned __int8 v9; // al
  CopyTileAnimationUtils *v10; // rcx
  bool v11; // bl
  struct DirectUI::Element *v12; // r8
  CopyTileAnimationUtils *v13; // rcx
  struct DirectUI::Element *v14; // r8
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  unsigned __int8 v20; // al
  CopyTileAnimationUtils *v21; // rcx
  struct DirectUI::Element *v22; // r8
  bool v23; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-14h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, 1);
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, 1);
  if ( a2 )
  {
    v5 = StrToID(L"eltDetails", v4);
    Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v5);
    v8 = StrToID(L"eltProgressBarContainer", v7);
    v9 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v8);
    LOBYTE(v10) = *((_BYTE *)this + 160);
    v11 = v9;
    CopyTileAnimationUtils::ShowAnimationElement(v10, Descendent, v12);
    LOBYTE(v13) = *((_BYTE *)this + 160) == 0;
    CopyTileAnimationUtils::ShowAnimationElement(v13, v11, v14);
    COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
    if ( !*((_BYTE *)this + 528) )
    {
      v16 = StrToID(L"eltInterruptPane", v15);
      v17 = DirectUI::Element::FindDescendent(this[19], v16);
      DirectUI::Element::DestroyAll(v17, 0);
    }
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
  }
  else
  {
    DirectUI::Element::StartDefer(this[19], &v24);
    COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)this, &v23);
    v19 = StrToID(L"eltRegularTile", v18);
    v20 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v19);
    LOBYTE(v21) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v21, v20, v22);
    if ( v23 )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
    DirectUI::Element::EndDefer(this[19], v24);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}

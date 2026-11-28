/*
 * XREFs of ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F784
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18033F610 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18033D684 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803404A0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180430360 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1804305A4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v10; // rdx
  __int64 v11; // rdx
  int v12; // ebx
  unsigned __int16 v13; // ax
  unsigned __int8 v14; // bl
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int8 v17; // al
  CopyTileAnimationUtils *v18; // rcx
  bool v19; // si
  struct DirectUI::Element *v20; // r8
  CopyTileAnimationUtils *v21; // rcx
  struct DirectUI::Element *v22; // r8
  struct DirectUI::Element **v24; // [rsp+20h] [rbp-18h]

  v24 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 528) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, 0LL, 0LL, v2, v24);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, a2 + 3, a2 + 4, v2, v24);
    v6 = StrToID(L"eltInterruptPane", v5);
    a2[1] = DirectUI::Element::FindDescendent(this[19], v6);
  }
  v8 = StrToID(L"eltRegularTile", v7);
  Descendent = DirectUI::Element::FindDescendent(this[19], v8);
  a2[2] = Descendent;
  v12 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v10);
  if ( v12 >= 0 )
  {
    v13 = StrToID(L"eltDetails", v11);
    v14 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v13);
    v16 = StrToID(L"eltProgressBarContainer", v15);
    v17 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v16);
    LOBYTE(v18) = *((_BYTE *)this + 160);
    v19 = v17;
    v12 = CopyTileAnimationUtils::ShowAnimationElement(v18, v14, v20);
    if ( v12 >= 0 )
    {
      LOBYTE(v21) = *((_BYTE *)this + 160) == 0;
      v12 = CopyTileAnimationUtils::ShowAnimationElement(v21, v19, v22);
      if ( v12 >= 0 )
        COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
    }
  }
  return (unsigned int)v12;
}

/*
 * XREFs of ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F8A4
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18033F610 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18033D684 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803404A0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180430360 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchToInterrupt(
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
  unsigned int v11; // ebx
  struct DirectUI::Element **v13; // [rsp+20h] [rbp-18h]

  v13 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 528) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, 0LL, 0LL, v2, v13);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, a2 + 3, a2 + 4, v2, v13);
    v6 = StrToID(L"eltRegularTile", v5);
    a2[1] = DirectUI::Element::FindDescendent(this[19], v6);
  }
  v8 = StrToID(L"eltInterruptPane", v7);
  Descendent = DirectUI::Element::FindDescendent(this[19], v8);
  a2[2] = Descendent;
  v11 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v10);
  COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
  return v11;
}

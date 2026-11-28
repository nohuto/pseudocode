/*
 * XREFs of ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FCC34
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1803FC934 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x1803FB604 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803FCEF8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x18049EC00 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchToInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v10; // rdx
  struct DirectUI::Element **v12; // [rsp+20h] [rbp-18h]

  v12 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 520) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, 0LL, 0LL, v2, v12);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, a2 + 3, a2 + 4, v2, v12);
    v5 = this[19];
    v6 = StrToID(L"eltRegularTile");
    a2[1] = DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = this[19];
  v8 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  a2[2] = Descendent;
  LODWORD(v7) = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v10);
  COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
  return (unsigned int)v7;
}

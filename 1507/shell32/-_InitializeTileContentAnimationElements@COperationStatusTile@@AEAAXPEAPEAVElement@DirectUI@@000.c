/*
 * XREFs of ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18033D684
 * Callers:
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F784 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F8A4 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F94C (-_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimation.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_InitializeTileContentAnimationElements(
        DirectUI::Element **this,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax

  if ( a2 )
  {
    v9 = StrToID(L"animationTileContentsSrc", a2);
    *a2 = DirectUI::Element::FindDescendent(this[19], v9);
  }
  if ( a3 )
  {
    v10 = StrToID(L"animationTileContentsSrcInner", a2);
    *a3 = DirectUI::Element::FindDescendent(this[19], v10);
  }
  if ( a4 )
  {
    v11 = StrToID(L"animationTileContentsDst", a2);
    *a4 = DirectUI::Element::FindDescendent(this[19], v11);
  }
  if ( a5 )
  {
    v12 = StrToID(L"animationTileContentsDstInner", a2);
    *a5 = DirectUI::Element::FindDescendent(this[19], v12);
  }
}

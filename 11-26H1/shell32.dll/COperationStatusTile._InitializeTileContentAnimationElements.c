/*
 * XREFs of ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z
 * Callers:
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_InitializeTileContentAnimationElements(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax

  if ( a2 )
  {
    v9 = *((_QWORD *)this + 19);
    v10 = StrToID((__int64)L"animationTileContentsSrc");
    *a2 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v9, v10);
  }
  if ( a3 )
  {
    v11 = *((_QWORD *)this + 19);
    v12 = StrToID((__int64)L"animationTileContentsSrcInner");
    *a3 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v11, v12);
  }
  if ( a4 )
  {
    v13 = *((_QWORD *)this + 19);
    v14 = StrToID((__int64)L"animationTileContentsDst");
    *a4 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v13, v14);
  }
  if ( a5 )
  {
    v15 = *((_QWORD *)this + 19);
    v16 = StrToID((__int64)L"animationTileContentsDstInner");
    *a5 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v15, v16);
  }
}

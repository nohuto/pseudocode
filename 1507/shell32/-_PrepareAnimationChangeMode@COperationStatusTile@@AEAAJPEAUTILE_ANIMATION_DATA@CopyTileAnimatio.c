/*
 * XREFs of ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F54C
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18033F610 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18033D14C (-_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803404A0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180430360 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationChangeMode(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  CopyTileAnimationUtils *v11; // rax
  struct DirectUI::Element *v12; // rdx
  int v13; // ebx

  COperationStatusTile::_InitializeProgressAnimationElements(this, a2 + 3, a2 + 4, a2 + 5, a2 + 6);
  if ( *((_BYTE *)this + 160) )
  {
    v5 = StrToID(L"eltProgressBarContainer", v4);
    Descendent = DirectUI::Element::FindDescendent(this[19], v5);
    v8 = L"eltDetails";
  }
  else
  {
    v9 = StrToID(L"eltDetails", v4);
    Descendent = DirectUI::Element::FindDescendent(this[19], v9);
    v8 = L"eltProgressBarContainer";
  }
  a2[1] = Descendent;
  v10 = StrToID(v8, v7);
  v11 = DirectUI::Element::FindDescendent(this[19], v10);
  a2[2] = v11;
  v13 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v11, v12);
  if ( v13 >= 0 )
    COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
  return (unsigned int)v13;
}

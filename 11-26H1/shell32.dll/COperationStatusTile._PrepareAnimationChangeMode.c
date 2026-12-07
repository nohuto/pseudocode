/*
 * XREFs of ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callees:
 *     ?_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationChangeMode(
        COperationStatusTile *this,
        struct DirectUI::Element **a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  CopyTileAnimationUtils *v11; // rax
  struct DirectUI::Element *v12; // rdx
  int v13; // ebx

  COperationStatusTile::_InitializeProgressAnimationElements(this, a2 + 3, a2 + 4, a2 + 5, a2 + 6);
  v4 = *((_QWORD *)this + 19);
  if ( *((_BYTE *)this + 160) )
  {
    v5 = StrToID((__int64)L"eltProgressBarContainer");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = L"eltDetails";
  }
  else
  {
    v8 = StrToID((__int64)L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v4, v8);
    v7 = L"eltProgressBarContainer";
  }
  a2[1] = (struct DirectUI::Element *)Descendent;
  v9 = *((_QWORD *)this + 19);
  v10 = StrToID((__int64)v7);
  v11 = (CopyTileAnimationUtils *)DirectUI::Element::FindDescendent(v9, v10);
  a2[2] = v11;
  v13 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v11, v12);
  if ( v13 >= 0 )
  {
    COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)this);
  }
  return (unsigned int)v13;
}

/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x180342890
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180336D80 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803404A0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1804305A4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  unsigned __int8 Descendent; // al
  CopyTileAnimationUtils *v5; // rcx
  struct DirectUI::Element *v6; // r8
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int16 v9; // ax
  unsigned __int8 v10; // al
  struct DirectUI::Element *v11; // r8

  v3 = StrToID(L"eltDetails", a2);
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v3);
  LOBYTE(v5) = 1;
  v8 = CopyTileAnimationUtils::ShowAnimationElement(v5, Descendent, v6);
  if ( v8 >= 0 )
  {
    v9 = StrToID(L"eltProgressBarContainer", v7);
    v10 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v9);
    v8 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v11);
    if ( v8 >= 0 )
      COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)this);
  }
  return (unsigned int)v8;
}

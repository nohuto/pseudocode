/*
 * XREFs of ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x18033C098
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180336D80 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1804305A4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_HideDetails(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  unsigned __int8 Descendent; // al
  struct DirectUI::Element *v5; // r8
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  unsigned __int8 v9; // al
  CopyTileAnimationUtils *v10; // rcx
  struct DirectUI::Element *v11; // r8

  v3 = StrToID(L"eltDetails", a2);
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v3);
  result = CopyTileAnimationUtils::ShowAnimationElement(0LL, Descendent, v5);
  if ( (int)result >= 0 )
  {
    v8 = StrToID(L"eltProgressBarContainer", v7);
    v9 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v8);
    LOBYTE(v10) = 1;
    return CopyTileAnimationUtils::ShowAnimationElement(v10, v9, v11);
  }
  return result;
}

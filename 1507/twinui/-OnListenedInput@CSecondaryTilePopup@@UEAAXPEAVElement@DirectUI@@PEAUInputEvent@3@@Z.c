/*
 * XREFs of ?OnListenedInput@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804E6DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7338 (-_Close@CSecondaryTilePopup@@AEAAXXZ.c)
 *     ?_ExtractData@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E7CDC (-_ExtractData@CSecondaryTilePopup@@AEAAJXZ.c)
 */

void __fastcall CSecondaryTilePopup::OnListenedInput(
        CSecondaryTilePopup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  unsigned __int16 ID; // bx

  if ( (*((_DWORD *)a3 + 3) & 0xFFFFFFFD) == 0 )
  {
    ID = DirectUI::Element::GetID(a2);
    if ( ID == (unsigned __int16)StrToID(L"ContentTile.DisplayName")
      && *((_DWORD *)a3 + 4) == 1
      && !*((_DWORD *)a3 + 5)
      && *((_WORD *)a3 + 16) == 13 )
    {
      *((_BYTE *)a3 + 8) = 1;
      if ( (int)CSecondaryTilePopup::_ExtractData(this) >= 0 )
        CSecondaryTilePopup::_Close(this);
    }
  }
}

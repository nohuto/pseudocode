/*
 * XREFs of ?_UpdateSubGroupLabelElementClass@CSubGroupLabelElement@@AEAAXXZ @ 0x1802ECEC0
 * Callers:
 *     ?SetWallpaperAccentActive@CSubGroupLabelElement@@UEAAX_N@Z @ 0x1802ECD40 (-SetWallpaperAccentActive@CSubGroupLabelElement@@UEAAX_N@Z.c)
 *     ?Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z @ 0x1802ECD58 (-Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSubGroupLabelElement::_UpdateSubGroupLabelElementClass(CSubGroupLabelElement *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rdx
  const wchar_t *v6; // rcx

  v2 = StrToID(L"SubGroupLabelText");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = *((_QWORD *)this + 56);
  if ( v4 != 7 )
  {
    if ( v4 )
    {
      v5 = L"NonalphabeticalWallpaperActive";
      v6 = L"Nonalphabetical";
    }
    else
    {
      v5 = L"AlphabeticalWallpaperActive";
      v6 = L"Alphabetical";
    }
    if ( !*((_BYTE *)this + 444) )
      v5 = v6;
    DirectUI::Element::SetClass(Descendent, v5);
  }
}

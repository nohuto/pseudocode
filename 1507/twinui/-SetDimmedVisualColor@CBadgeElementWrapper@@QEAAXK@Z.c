/*
 * XREFs of ?SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z @ 0x18035DBB8
 * Callers:
 *     ?_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ @ 0x180348DD4 (-_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ.c)
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 * Callees:
 *     ?EnablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D810 (-EnablePlate@CBadgeElement@@QEAAXXZ.c)
 *     ?_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z @ 0x18035E124 (-_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z.c)
 */

void __fastcall CBadgeElementWrapper::SetDimmedVisualColor(CBadgeElementWrapper *this, int a2, __int64 a3, float a4)
{
  DirectUI::Element *v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx

  *((_DWORD *)this + 4) = a2;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 1);
  if ( v5 && !DirectUI::Element::IsDestroyed(v5) )
  {
    v9 = (_DWORD *)*((_QWORD *)this + 1);
    if ( v9[84] != a2 )
    {
      v10 = (unsigned int)v9[99];
      v11 = (unsigned int)v9[100];
      v9[84] = a2;
      CBadgeElement::_UpdateBadgeContent(v9, v11, v10, 0LL);
    }
    if ( *(_BYTE *)this )
    {
      if ( *((_BYTE *)this + 1) )
        CBadgeElement::EnablePlate(*((CBadgeElement **)this + 1), v7, v8, a4);
    }
  }
}

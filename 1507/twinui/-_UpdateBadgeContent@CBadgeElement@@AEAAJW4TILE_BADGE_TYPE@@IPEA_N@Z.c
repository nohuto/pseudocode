/*
 * XREFs of ?_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z @ 0x18035E124
 * Callers:
 *     ?RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@PEA_N@Z @ 0x18035DA8C (-RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAIT.c)
 *     ?SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z @ 0x18035DBB8 (-SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z.c)
 * Callees:
 *     ?_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E164 (-_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z.c)
 *     ?_UpdateBadgeNumber@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E298 (-_UpdateBadgeNumber@CBadgeElement@@AEAAJIPEA_N@Z.c)
 */

__int64 __fastcall CBadgeElement::_UpdateBadgeContent(CBadgeElement *a1, int a2, unsigned int a3, bool *a4)
{
  unsigned int v4; // r10d
  int v5; // edx

  v4 = -2147467259;
  v5 = a2 - 2;
  if ( !v5 )
    return (unsigned int)CBadgeElement::_UpdateBadgeNumber(a1, a3, a4);
  if ( v5 == 1 )
    return (unsigned int)CBadgeElement::_UpdateBadgeGlyph(a1, a3, a4);
  return v4;
}

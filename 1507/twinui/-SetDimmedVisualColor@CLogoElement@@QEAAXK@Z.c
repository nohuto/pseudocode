/*
 * XREFs of ?SetDimmedVisualColor@CLogoElement@@QEAAXK@Z @ 0x18035ECE4
 * Callers:
 *     ?_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ @ 0x180348DD4 (-_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?_UpdateAlpha@CLogoElement@@AEAAXXZ @ 0x18035FDF0 (-_UpdateAlpha@CLogoElement@@AEAAXXZ.c)
 */

void __fastcall CLogoElement::SetDimmedVisualColor(CLogoElement *this, int a2)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( *((_DWORD *)this + 57) != a2 )
  {
    *((_DWORD *)this + 57) = a2;
    CLogoElement::_UpdateAlpha(this);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
  }
}

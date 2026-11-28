/*
 * XREFs of ?_UpdateAlpha@CLogoElement@@AEAAXXZ @ 0x18035FDF0
 * Callers:
 *     ?SetDimmedVisualColor@CLogoElement@@QEAAXK@Z @ 0x18035ECE4 (-SetDimmedVisualColor@CLogoElement@@QEAAXK@Z.c)
 *     ?_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FEBC (-_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS.c)
 * Callees:
 *     ?_IsCacheFunctional@CLogoElement@@AEAA_NXZ @ 0x18035FB88 (-_IsCacheFunctional@CLogoElement@@AEAA_NXZ.c)
 */

void __fastcall CLogoElement::_UpdateAlpha(CLogoElement *this)
{
  int v2; // edx

  if ( CLogoElement::_IsCacheFunctional(this) && *((_BYTE *)this + 208) || *((_BYTE *)this + 210) )
    v2 = 255;
  else
    v2 = 255 - *((unsigned __int8 *)this + 231);
  DirectUI::Element::SetAlpha(this, v2);
}

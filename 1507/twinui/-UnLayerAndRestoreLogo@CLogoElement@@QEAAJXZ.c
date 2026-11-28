/*
 * XREFs of ?UnLayerAndRestoreLogo@CLogoElement@@QEAAJXZ @ 0x18035EDCC
 * Callers:
 *     ?DisableLayeredHighQualityLogo@CZoomTileElement@@UEAAJXZ @ 0x180362700 (-DisableLayeredHighQualityLogo@CZoomTileElement@@UEAAJXZ.c)
 * Callees:
 *     ?SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z @ 0x18035ED44 (-SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CLogoElement::UnLayerAndRestoreLogo(CLogoElement *this)
{
  unsigned int v2; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v2 = -2147467259;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  if ( DisplayNode && (unsigned int)ReleaseLayeredRef(DisplayNode) )
  {
    *((_BYTE *)this + 209) = 0;
    return (unsigned int)CLogoElement::SetZoomedLogoRect(this, 0);
  }
  return v2;
}

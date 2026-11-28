/*
 * XREFs of ?SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z @ 0x18035ED44
 * Callers:
 *     ?LayerAndScaleLogo@CLogoElement@@QEAAJXZ @ 0x18035E76C (-LayerAndScaleLogo@CLogoElement@@QEAAJXZ.c)
 *     ?UnLayerAndRestoreLogo@CLogoElement@@QEAAJXZ @ 0x18035EDCC (-UnLayerAndRestoreLogo@CLogoElement@@QEAAJXZ.c)
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

__int64 __fastcall CLogoElement::SetZoomedLogoRect(CLogoElement *this, char a2)
{
  unsigned int v2; // esi
  char *v3; // rax
  const struct ELEMENT_RECT *v5; // rbp
  int v6; // ebx
  int v7; // ebx

  v2 = 0;
  v3 = (char *)this + 248;
  if ( !a2 )
    v3 = (char *)this + 232;
  v5 = (CLogoElement *)((char *)this + 264);
  *(_OWORD *)((char *)this + 264) = *(_OWORD *)v3;
  v6 = *((_DWORD *)this + 68) - *((_DWORD *)this + 66);
  if ( v6 != DirectUI::Element::GetWidth(this) )
    return (unsigned int)SetElementRect(this, v5);
  v7 = *((_DWORD *)v5 + 3) - *((_DWORD *)v5 + 1);
  if ( v7 != DirectUI::Element::GetHeight(this) )
    return (unsigned int)SetElementRect(this, v5);
  return v2;
}

/*
 * XREFs of ?SetWallpaperAccentActive@CGridTileElement@@UEAAX_N@Z @ 0x180347B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ @ 0x180348638 (-_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ.c)
 */

void __fastcall CGridTileElement::SetWallpaperAccentActive(CGridTileElement *this, char a2)
{
  CGridTileElement *v2; // rbx

  v2 = (CGridTileElement *)((char *)this - 576);
  *((_BYTE *)this + 229) = a2;
  CGridTileElement::s_clrDim = CGridTileElement::_GetDimmedVisualColor((CGridTileElement *)((char *)this - 576));
  CGridTileElement::_UpdateVisualsForDim(v2);
}

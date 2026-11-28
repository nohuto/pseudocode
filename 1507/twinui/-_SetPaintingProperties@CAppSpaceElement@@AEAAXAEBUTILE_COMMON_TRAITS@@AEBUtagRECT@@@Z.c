/*
 * XREFs of ?_SetPaintingProperties@CAppSpaceElement@@AEAAXAEBUTILE_COMMON_TRAITS@@AEBUtagRECT@@@Z @ 0x180353574
 * Callers:
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppSpaceElement::_SetPaintingProperties(
        struct tagRECT *this,
        const struct TILE_COMMON_TRAITS *a2,
        const struct tagRECT *a3)
{
  bool v5; // al
  unsigned int bottom; // edx

  this[15].right = *((_DWORD *)a2 + 7) | 0xFF000000;
  this[15].bottom = *((_DWORD *)a2 + 9) | 0xFF000000;
  v5 = 0;
  if ( !*((_DWORD *)a2 + 10) )
    v5 = *((_DWORD *)a2 + 4) != 3;
  bottom = this[15].bottom;
  BYTE1(this[24].top) = v5;
  DirectUI::Element::SetForegroundColor((DirectUI::Element *)this, bottom);
  this[12] = *a3;
}

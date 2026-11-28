/*
 * XREFs of ?SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z @ 0x180363584
 * Callers:
 *     ?_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ @ 0x180348DD4 (-_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ.c)
 *     ?CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@DirectUI@@@Z @ 0x1803632A8 (-CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@.c)
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?BlendColors@BitmapHelpers@@YAKKKM@Z @ 0x1801603E0 (-BlendColors@BitmapHelpers@@YAKKKM@Z.c)
 */

int __fastcall CTileDisplayNameElement::SetForegroundColor(
        CTileDisplayNameElement *this,
        unsigned int a2,
        __int64 a3,
        float a4)
{
  unsigned int v4; // eax
  DirectUI::Element *v5; // r9

  *((_DWORD *)this + 85) = a2;
  v4 = BitmapHelpers::BlendColors(
         (BitmapHelpers *)a2,
         *((_DWORD *)this + 86),
         (float)HIBYTE(*((_DWORD *)this + 86)) / 255.0,
         a4);
  return DirectUI::Element::SetForegroundColor(v5, v4);
}

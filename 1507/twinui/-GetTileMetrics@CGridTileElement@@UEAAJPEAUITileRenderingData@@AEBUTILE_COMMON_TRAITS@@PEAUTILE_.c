/*
 * XREFs of ?GetTileMetrics@CGridTileElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x180346570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CGridTileElement::GetTileMetrics(
        CGridTileElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3,
        struct TILE_METRICS *a4)
{
  return CTileElement::_GetTileMetrics(this, a2, a3, a4);
}

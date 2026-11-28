/*
 * XREFs of ?GetNextTileRenderingData@CGridTileElement@@UEAAPEAUITileRenderingData@@XZ @ 0x180155410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct ITileRenderingData *__fastcall CGridTileElement::GetNextTileRenderingData(CGridTileElement *this)
{
  return (struct ITileRenderingData *)*((_QWORD *)this + 26);
}

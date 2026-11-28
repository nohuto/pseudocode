/*
 * XREFs of ?GetCurrentAppSpaceElement@CGridTileElement@@UEAAPEAVCAppSpaceElement@@XZ @ 0x1801553C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CAppSpaceElement *__fastcall CGridTileElement::GetCurrentAppSpaceElement(CGridTileElement *this)
{
  return (struct CAppSpaceElement *)*((_QWORD *)this - 13);
}

/*
 * XREFs of ?GetBoundsCells@CZoomTileElement@@UEAA?AUtagRECT@@XZ @ 0x180156EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall CZoomTileElement::GetBoundsCells(struct tagRECT *this, struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // rax

  result = retstr;
  *retstr = this[3];
  return result;
}

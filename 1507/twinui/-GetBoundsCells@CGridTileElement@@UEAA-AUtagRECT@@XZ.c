/*
 * XREFs of ?GetBoundsCells@CGridTileElement@@UEAA?AUtagRECT@@XZ @ 0x180155380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall CGridTileElement::GetBoundsCells(
        CGridTileElement *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // rax

  result = retstr;
  *retstr = *(struct tagRECT *)((char *)this + 72);
  return result;
}

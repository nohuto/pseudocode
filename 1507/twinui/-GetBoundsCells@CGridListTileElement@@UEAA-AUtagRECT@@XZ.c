/*
 * XREFs of ?GetBoundsCells@CGridListTileElement@@UEAA?AUtagRECT@@XZ @ 0x180155740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall CGridListTileElement::GetBoundsCells(
        CGridListTileElement *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // rax

  result = retstr;
  *retstr = *(struct tagRECT *)((char *)this + 56);
  return result;
}

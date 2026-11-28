/*
 * XREFs of ?GetBoundsPixelsScaled@CGridTileElement@@UEAA?AUtagRECT@@XZ @ 0x180155390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall CGridTileElement::GetBoundsPixelsScaled(
        struct tagRECT *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // rax

  result = retstr;
  *retstr = this[2];
  return result;
}

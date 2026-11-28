/*
 * XREFs of ?GetBoundsCells@CFileSystemElement@@UEAA?AUtagRECT@@XZ @ 0x180155940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall CFileSystemElement::GetBoundsCells(
        CFileSystemElement *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // rax

  result = retstr;
  *retstr = *(struct tagRECT *)((char *)this + 508);
  return result;
}

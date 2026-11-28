/*
 * XREFs of ?ComputeBounds@CTypeOverlayAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1801714A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeOverlayAdorner::ComputeBounds(
        CTypeOverlayAdorner *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}

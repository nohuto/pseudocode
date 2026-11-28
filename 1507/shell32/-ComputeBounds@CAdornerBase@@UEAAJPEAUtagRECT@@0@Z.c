/*
 * XREFs of ?ComputeBounds@CAdornerBase@@UEAAJPEAUtagRECT@@0@Z @ 0x18042EE10
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800ED428 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 */

__int64 __fastcall CAdornerBase::ComputeBounds(CAdornerBase *this, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 result; // rax

  FitContentIntoBounds(a2, a3);
  result = 0LL;
  *a2 = *a3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}

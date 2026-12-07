/*
 * XREFs of xxxCleanupAndFreeDdeConv
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     xxxFreeDdeConv
 */

struct tagDDECONV *__fastcall xxxCleanupAndFreeDdeConv(struct tagDDECONV *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagFREELIST *v5; // rcx

  v5 = (struct tagFREELIST *)*((_QWORD *)a1 + 9);
  if ( v5 )
  {
    FreeListFree(v5);
    *((_QWORD *)a1 + 9) = 0LL;
  }
  return xxxFreeDdeConv(a1, a2, a3, a4);
}

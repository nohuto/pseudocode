/*
 * XREFs of ?GetContainerMargins@CGroupsLayoutResolver@@UEAAJPEAUtagRECT@@@Z @ 0x180176BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGroupsLayoutResolver::GetContainerMargins(CGroupsLayoutResolver *this, struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct tagRECT *)((char *)this + 264);
  return result;
}

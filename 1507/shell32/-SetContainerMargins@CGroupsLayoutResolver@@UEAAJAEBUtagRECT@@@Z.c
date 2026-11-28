/*
 * XREFs of ?SetContainerMargins@CGroupsLayoutResolver@@UEAAJAEBUtagRECT@@@Z @ 0x180176C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGroupsLayoutResolver::SetContainerMargins(CGroupsLayoutResolver *this, const struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct tagRECT *)((char *)this + 264) = *a2;
  return result;
}

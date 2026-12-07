/*
 * XREFs of ?GetItemSpacing@CListViewHost@@UEAAJPEAH0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::GetItemSpacing(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, int *))(**((_QWORD **)this + 105) + 312LL))(
           *((_QWORD *)this + 105),
           0LL,
           a2,
           a3);
}

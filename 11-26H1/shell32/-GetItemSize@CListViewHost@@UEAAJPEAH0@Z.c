/*
 * XREFs of ?GetItemSize@CListViewHost@@UEAAJPEAH0@Z @ 0x18048BC90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetItemSize(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 105) + 312LL))(
           *((_QWORD *)this + 105),
           1LL,
           a2,
           a3);
}

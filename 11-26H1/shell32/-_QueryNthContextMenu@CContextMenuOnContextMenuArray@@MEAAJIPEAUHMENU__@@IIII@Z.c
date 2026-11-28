/*
 * XREFs of ?_QueryNthContextMenu@CContextMenuOnContextMenuArray@@MEAAJIPEAUHMENU__@@IIII@Z @ 0x1801D4C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::_QueryNthContextMenu(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + a2 + 11);
  return (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v7 + 24LL))(
           v7,
           a3,
           a4,
           a5,
           a6,
           a7);
}

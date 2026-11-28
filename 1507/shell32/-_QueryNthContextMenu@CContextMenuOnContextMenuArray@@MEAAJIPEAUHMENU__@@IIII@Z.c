/*
 * XREFs of ?_QueryNthContextMenu@CContextMenuOnContextMenuArray@@MEAAJIPEAUHMENU__@@IIII@Z @ 0x1804ECDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
  __int64 v7; // rdi

  v7 = *((_QWORD *)this + a2 + 11);
  return (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v7 + 24LL))(
           v7,
           a3,
           a4,
           a5,
           a6,
           a7);
}

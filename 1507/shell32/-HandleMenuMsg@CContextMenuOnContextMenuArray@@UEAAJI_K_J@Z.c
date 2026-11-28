/*
 * XREFs of ?HandleMenuMsg@CContextMenuOnContextMenuArray@@UEAAJI_K_J@Z @ 0x180218B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::HandleMenuMsg(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(CContextMenuOnContextMenuArray *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)this + 56LL))(
           this,
           a2,
           a3,
           a4,
           0LL);
}

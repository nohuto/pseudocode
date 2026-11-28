/*
 * XREFs of ?RemoveItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@K@Z @ 0x180264AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RemoveItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}

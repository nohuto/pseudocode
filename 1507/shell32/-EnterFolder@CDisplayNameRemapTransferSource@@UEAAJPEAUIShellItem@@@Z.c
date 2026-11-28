/*
 * XREFs of ?EnterFolder@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@@Z @ 0x180263C70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::EnterFolder(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 112LL))(
           *((_QWORD *)this + 2),
           a2);
}

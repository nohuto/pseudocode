/*
 * XREFs of ?RenameItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180264C60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RenameItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, const unsigned __int16 *, _QWORD))(**((_QWORD **)this + 2)
                                                                                                  + 80LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4);
}

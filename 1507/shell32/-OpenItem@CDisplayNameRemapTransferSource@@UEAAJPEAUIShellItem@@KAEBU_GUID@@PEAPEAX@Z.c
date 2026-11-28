/*
 * XREFs of ?OpenItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180264660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::OpenItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, const struct _GUID *))(**((_QWORD **)this + 2)
                                                                                              + 48LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4);
}

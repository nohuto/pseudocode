/*
 * XREFs of ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180479B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::GetShellFolder(
        CFSPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}

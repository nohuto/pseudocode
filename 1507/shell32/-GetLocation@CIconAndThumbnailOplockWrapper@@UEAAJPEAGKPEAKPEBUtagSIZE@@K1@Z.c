/*
 * XREFs of ?GetLocation@CIconAndThumbnailOplockWrapper@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x1803F60F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::GetLocation(
        CIconAndThumbnailOplockWrapper *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        unsigned int *a7)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, unsigned int *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4);
}

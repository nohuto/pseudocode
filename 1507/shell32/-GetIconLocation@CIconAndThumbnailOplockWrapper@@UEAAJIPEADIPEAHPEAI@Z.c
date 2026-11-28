/*
 * XREFs of ?GetIconLocation@CIconAndThumbnailOplockWrapper@@UEAAJIPEADIPEAHPEAI@Z @ 0x1803F5AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::GetIconLocation(
        CIconAndThumbnailOplockWrapper *this,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4);
}

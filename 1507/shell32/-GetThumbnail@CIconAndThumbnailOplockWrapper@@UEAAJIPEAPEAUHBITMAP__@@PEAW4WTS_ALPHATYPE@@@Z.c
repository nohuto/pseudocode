/*
 * XREFs of ?GetThumbnail@CIconAndThumbnailOplockWrapper@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803F6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::GetThumbnail(
        CIconAndThumbnailOplockWrapper *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HBITMAP *, enum WTS_ALPHATYPE *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4);
}

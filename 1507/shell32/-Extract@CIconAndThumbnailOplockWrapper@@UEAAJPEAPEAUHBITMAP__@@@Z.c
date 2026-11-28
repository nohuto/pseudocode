/*
 * XREFs of ?Extract@CIconAndThumbnailOplockWrapper@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803F3D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::Extract(CIconAndThumbnailOplockWrapper *this, HBITMAP *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HBITMAP *))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), a2);
}

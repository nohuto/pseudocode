/*
 * XREFs of ?GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z @ 0x1803D55CC
 * Callers:
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1803D63CC (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1803D5958 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlHost::GetMaxImageCount(CThumbnailControlHost *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 1;
  result = CThumbnailControlHost::_EnsureItemThumbnail(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 24) + 72LL))(
             *((_QWORD *)this + 24),
             a2);
  return result;
}

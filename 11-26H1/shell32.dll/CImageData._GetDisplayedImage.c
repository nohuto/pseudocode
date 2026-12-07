/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ
 *     ?NextPage@CImageData@@UEAAJXZ
 *     ?PrevPage@CImageData@@UEAAJXZ
 *     ?SelectPage@CImageData@@UEAAJK@Z
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z
 */

__int64 __fastcall CImageData::_GetDisplayedImage(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // r8
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
  {
    v3 = *(_DWORD *)(v2 + 128) == 0;
    v4 = *(unsigned int *)(v2 + 164);
    v5 = &FrameDimensionPage;
    v6 = *(_QWORD *)(v2 + 104);
    if ( !v3 )
    {
      v5 = &FrameDimensionTime;
    }
    return (unsigned int)Gdiplus::Image::SelectActiveFrame(v6, (__int64)v5, v4) != 0 ? 0x80004005 : 0;
  }
  return result;
}

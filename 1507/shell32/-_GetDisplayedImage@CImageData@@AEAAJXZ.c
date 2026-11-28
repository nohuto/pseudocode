/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x1802DF33C
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ @ 0x1802DE640 (-NextFrame@CImageData@@UEAAJXZ.c)
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x1802DE6B0 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x1802DE700 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x1802DEF20 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800EE9C4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x1802DEEF0 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImageData::_GetDisplayedImage(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (unsigned int)Gdiplus::Image::SelectActiveFrame(*(_QWORD *)(v2 + 104)) != 0 ? 0x80004005 : 0;
  return result;
}

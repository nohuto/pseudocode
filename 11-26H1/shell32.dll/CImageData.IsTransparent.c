/*
 * XREFs of ?IsTransparent@CImageData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ
 */

__int64 __fastcall CImageData::IsTransparent(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
  {
    return ((unsigned int)~(unsigned __int8)Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) >> 1) & 1;
  }
  return result;
}

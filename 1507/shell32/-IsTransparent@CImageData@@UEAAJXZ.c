/*
 * XREFs of ?IsTransparent@CImageData@@UEAAJXZ @ 0x1802DE550
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800EE9C4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x1802DE050 (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 */

__int64 __fastcall CImageData::IsTransparent(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return ((unsigned int)~(unsigned __int8)Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) >> 1) & 1;
  return result;
}

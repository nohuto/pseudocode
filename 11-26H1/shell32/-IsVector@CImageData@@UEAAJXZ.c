/*
 * XREFs of ?IsVector@CImageData@@UEAAJXZ @ 0x180455FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x180270CC0 (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 */

__int64 __fastcall CImageData::IsVector(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) & 1) == 0;
  return result;
}

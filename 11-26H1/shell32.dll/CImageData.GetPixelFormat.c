/*
 * XREFs of ?GetPixelFormat@CImageData@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ
 */

__int64 __fastcall CImageData::GetPixelFormat(CImageData *this, int *a2)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = CImageData::_EnsureImage(this);
  if ( v4 >= 0 )
  {
    *a2 = Gdiplus::Image::GetPixelFormat(*(Gdiplus::Image **)(v3 + 104));
  }
  return (unsigned int)v4;
}

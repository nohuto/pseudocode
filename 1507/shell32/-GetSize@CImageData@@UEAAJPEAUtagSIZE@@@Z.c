/*
 * XREFs of ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1800EE760
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800EE9C4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1800EED48 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1800EED9C (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 */

__int64 __fastcall CImageData::GetSize(CImageData *this, struct tagSIZE *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  Gdiplus::Image *v5; // rbx

  v4 = CImageData::_EnsureImage(this);
  if ( v4 >= 0 )
  {
    v5 = *(Gdiplus::Image **)(v3 + 112);
    if ( !v5 )
      v5 = *(Gdiplus::Image **)(v3 + 104);
    a2->cx = Gdiplus::Image::GetWidth(v5);
    a2->cy = Gdiplus::Image::GetHeight(v5);
  }
  return (unsigned int)v4;
}

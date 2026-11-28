/*
 * XREFs of ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800B1880
 * Callers:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180020B34 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x18012EC80 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPIForImages(HWND a1, int *a2)
{
  int v3; // eax

  SHLogicalToPhysicalDPI(a1, a2, 0LL);
  if ( a2 )
  {
    v3 = *a2;
    if ( *a2 > 256 )
      v3 = 256;
    *a2 = v3;
  }
}

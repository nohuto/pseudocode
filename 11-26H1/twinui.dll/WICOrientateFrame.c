/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z
 * Callees:
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  struct IWICBitmapSource **v5; // rsi
  unsigned int v7; // edi
  struct IWICBitmapFrameDecodeVtbl *v10; // rax
  unsigned int v11; // eax
  struct IWICBitmapSourceVtbl *lpVtbl; // rax

  v5 = a5;
  v7 = 0;
  *a5 = 0LL;
  if ( WICIsOrientationSupported(a2)
    && (v10 = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl,
        a5 = 0LL,
        ((int (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource ***))v10->GetMetadataQueryReader)(
          a3,
          &a5) >= 0) )
  {
    if ( a4 )
    {
      v11 = WICCreateCachedOrientedBitmapSource(a1, a3, (struct IWICMetadataQueryReader *)a5, v5);
    }
    else
    {
      v11 = WICCreateOrientedBitmapSource(a1, a3, (struct IWICMetadataQueryReader *)a5, v5);
    }
    v7 = v11;
    lpVtbl = (*a5)[2].lpVtbl;
  }
  else
  {
    *v5 = a3;
    lpVtbl = (struct IWICBitmapSourceVtbl *)a3->lpVtbl->AddRef;
  }
  ((void (*)(void))lpVtbl)();
  return v7;
}

/*
 * XREFs of ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180148C38
 * Callers:
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180148B6C (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180502878 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WICGetTransformOptionFromMetadata(
        struct IWICMetadataQueryReader *a1,
        enum WICBitmapTransformOptions *a2)
{
  struct IWICMetadataQueryReaderVtbl *lpVtbl; // rax
  int v4; // eax
  unsigned int v5; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = WICBitmapTransformRotate0;
  lpVtbl = a1->lpVtbl;
  memset(&pvar, 0, sizeof(pvar));
  v4 = ((__int64 (__fastcall *)(struct IWICMetadataQueryReader *, const wchar_t *, PROPVARIANT *))lpVtbl->GetMetadataByName)(
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v5 = v4;
  if ( v4 == -2003292352 || pvar.vt != 18 )
  {
    v5 = 0;
  }
  else
  {
    if ( v4 < 0 )
      goto LABEL_4;
    if ( pvar.uiVal != 1 )
    {
      switch ( pvar.uiVal )
      {
        case 2u:
          *a2 = WICBitmapTransformFlipHorizontal;
          goto LABEL_4;
        case 3u:
          *a2 = WICBitmapTransformRotate180;
          goto LABEL_4;
        case 4u:
          *a2 = WICBitmapTransformFlipVertical;
          goto LABEL_4;
        case 5u:
          *a2 = WICBitmapTransformFlipVertical|WICBitmapTransformRotate90;
          goto LABEL_4;
        case 6u:
          *a2 = WICBitmapTransformRotate90;
          goto LABEL_4;
        case 7u:
          *a2 = WICBitmapTransformFlipVertical|WICBitmapTransformRotate270;
          goto LABEL_4;
        case 8u:
          *a2 = WICBitmapTransformRotate270;
          goto LABEL_4;
      }
    }
  }
  *a2 = WICBitmapTransformRotate0;
LABEL_4:
  PropVariantClear(&pvar);
  return v5;
}

/*
 * XREFs of ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WICCreateOrientedBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct IWICMetadataQueryReader *a3,
        struct IWICBitmapSource **a4)
{
  int v7; // ebx
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  struct IWICBitmapSource *v10; // rcx
  WICBitmapTransformOptions v11; // [rsp+20h] [rbp-48h] BYREF
  struct IWICBitmapSource *v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(a3, &v11);
  if ( v7 >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v12 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))lpVtbl->CreateBitmapFlipRotator)(
           a1,
           &v12);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD))v12->lpVtbl[1].QueryInterface)(
             v12,
             a2,
             (unsigned int)v11);
      if ( v7 >= 0 )
      {
        v10 = v12;
        *a4 = v12;
        ((void (__fastcall *)(struct IWICBitmapSource *))v10->lpVtbl->AddRef)(v10);
      }
      ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
    }
  }
  return (unsigned int)v7;
}

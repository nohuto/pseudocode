/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18006A590
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18006AA4C (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180513424 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 * Callees:
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18006A660 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18006A7E4 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804B9758 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  unsigned int v6; // esi
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  int v10; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  *a5 = 0LL;
  if ( WICIsOrientationSupported(a2)
    && (lpVtbl = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl,
        *(_QWORD *)SecuritySet = 0LL,
        ((int (__fastcall *)(struct IWICBitmapSource *, BOOL *))lpVtbl->GetMetadataQueryReader)(a3, SecuritySet) >= 0) )
  {
    if ( a4 )
      v10 = WICCreateCachedOrientedBitmapSource(a1, a3, *(struct IWICMetadataQueryReader **)SecuritySet, a5);
    else
      v10 = WICCreateOrientedBitmapSource(a1, a3, *(struct IWICMetadataQueryReader **)SecuritySet, a5);
    v6 = v10;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  else
  {
    *a5 = a3;
    ((void (__fastcall *)(struct IWICBitmapSource *))a3->lpVtbl->AddRef)(a3);
  }
  return v6;
}

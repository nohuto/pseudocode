/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18051EC38
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18010AE18 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18051E8EC (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18051EA70 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  unsigned int v6; // ebp
  char *v9; // rax
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  unsigned int v11; // eax
  struct IWICMetadataQueryReader *v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h]

  v13 = 0LL;
  v14 = 0LL;
  v6 = 0;
  *a5 = 0LL;
  if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, struct IWICMetadataQueryReader **))a2->lpVtbl->GetContainerFormat)(
         a2,
         &v13) < 0 )
    goto LABEL_10;
  v9 = (char *)v13 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
  if ( v13 == *(struct IWICMetadataQueryReader **)&GUID_ContainerFormatJpeg.Data1 )
    v9 = (char *)(v14 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4);
  if ( v9
    || (lpVtbl = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl,
        v13 = 0LL,
        ((int (__fastcall *)(struct IWICBitmapSource *, struct IWICMetadataQueryReader **))lpVtbl->GetMetadataQueryReader)(
          a3,
          &v13) < 0) )
  {
LABEL_10:
    *a5 = a3;
    ((void (__fastcall *)(struct IWICBitmapSource *))a3->lpVtbl->AddRef)(a3);
  }
  else
  {
    if ( a4 )
      v11 = WICCreateCachedOrientedBitmapSource(a1, a3, v13, a5);
    else
      v11 = WICCreateOrientedBitmapSource(a1, a3, v13, a5);
    v6 = v11;
    ((void (__fastcall *)(struct IWICMetadataQueryReader *))v13->lpVtbl->Release)(v13);
  }
  return v6;
}

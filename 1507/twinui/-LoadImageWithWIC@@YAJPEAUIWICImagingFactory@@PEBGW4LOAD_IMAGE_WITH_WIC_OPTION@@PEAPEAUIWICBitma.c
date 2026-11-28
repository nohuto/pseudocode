/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18010AE18
 * Callers:
 *     ?CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z @ 0x18010AB78 (-CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_InitUserTile@CSwitchUserTile@@AEAAJPEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CED4 (-_InitUserTile@CSwitchUserTile@@AEAAJPEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180518A90 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1805506C0 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18051EC38 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 */

__int64 __fastcall LoadImageWithWIC(
        struct IWICImagingFactory *a1,
        __int64 a2,
        int a3,
        struct IWICBitmapSource **a4,
        struct IWICBitmapDecoder *a5)
{
  struct IWICImagingFactory *v8; // rbx
  HRESULT Instance; // ebx
  struct IWICBitmapDecoder *v10; // rdi
  HRESULT v11; // eax
  struct IWICImagingFactory *ppv; // [rsp+60h] [rbp+30h] BYREF
  struct IWICBitmapFrameDecode *v14; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  ppv = a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppv);
  v8 = ppv;
  if ( !ppv )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
      goto LABEL_9;
    v8 = ppv;
  }
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64, GUID *, __int64, _DWORD, struct IWICBitmapDecoder **))v8->lpVtbl->CreateDecoderFromFilename)(
               v8,
               a2,
               &GUID_VendorMicrosoftBuiltIn,
               0x80000000LL,
               0,
               &a5);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v10 = a5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v10->lpVtbl->GetFrame)(
                 v10,
                 0LL,
                 &v14);
    if ( Instance >= 0 )
    {
      if ( a3 )
        v11 = WICOrientateFrame(ppv, a5, v14, a3 == 2, a4);
      else
        v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v14->lpVtbl->QueryInterface)(
                v14,
                &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                a4);
      Instance = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}

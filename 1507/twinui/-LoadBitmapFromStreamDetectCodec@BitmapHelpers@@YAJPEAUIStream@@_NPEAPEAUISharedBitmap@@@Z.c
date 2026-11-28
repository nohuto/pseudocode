/*
 * XREFs of ?LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z @ 0x1803249E0
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 *     ?_AddVideoAdornment@CFileSystemElement@@IEAAJXZ @ 0x1803679B0 (-_AddVideoAdornment@CFileSystemElement@@IEAAJXZ.c)
 *     ?_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@Z @ 0x180439718 (-_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@.c)
 * Callees:
 *     ?PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x18000AF50 (-PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x18051E3E0 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 */

__int64 __fastcall BitmapHelpers::LoadBitmapFromStreamDetectCodec(
        BitmapHelpers *this,
        struct IStream *a2,
        TileBitmapHelpers **a3,
        struct ISharedBitmap **a4)
{
  HRESULT Instance; // ebx
  struct IWICImagingFactory *v7; // rdi
  __int64 v8; // rdi
  struct IWICImagingFactory *v9; // rdi
  HBITMAP v10; // rsi
  struct ISharedBitmap *v11; // rdx
  TileBitmapHelpers *v12; // rax
  struct IWICBitmapSource *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  struct IWICBitmapSource *v17; // [rsp+48h] [rbp-18h] BYREF
  void **v18; // [rsp+50h] [rbp-10h] BYREF
  HBITMAP v19; // [rsp+58h] [rbp-8h] BYREF
  TileBitmapHelpers *v20; // [rsp+A0h] [rbp+40h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, BitmapHelpers *, _QWORD, __int64, __int64 *))v7->lpVtbl->CreateDecoderFromStream)(
                 v7,
                 this,
                 0LL,
                 1LL,
                 &v16);
    if ( Instance >= 0 )
    {
      v15 = 0LL;
      v8 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, 0LL, &v15);
      if ( Instance >= 0 )
      {
        v14 = 0LL;
        v9 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64, __int64, struct IWICBitmapSource **))v9->lpVtbl->CreateBitmapFromSource)(
                     v9,
                     v15,
                     2LL,
                     &v14);
        if ( Instance >= 0 )
        {
          v17 = v14;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
          v19 = 0LL;
          v18 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v18);
          Instance = ConvertIWICBitmapSourceTo32bppHBITMAP(v17, ppv, &v19);
          if ( Instance >= 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
            Instance = CoCreateInstance(
                         &CLSID_SharedBitmap,
                         0LL,
                         1u,
                         &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                         (LPVOID *)&v20);
            if ( Instance >= 0 )
            {
              v10 = v19;
              v19 = 0LL;
              Instance = (*(__int64 (__fastcall **)(TileBitmapHelpers *, HBITMAP, __int64))(*(_QWORD *)v20 + 48LL))(
                           v20,
                           v10,
                           2LL);
              if ( Instance >= 0 )
              {
                Instance = TileBitmapHelpers::PremultiplyAlphaChannelWithoutCopy(v20, v11);
                if ( Instance >= 0 )
                {
                  v12 = v20;
                  v20 = 0LL;
                  *a3 = v12;
                }
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
          }
          v18 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}

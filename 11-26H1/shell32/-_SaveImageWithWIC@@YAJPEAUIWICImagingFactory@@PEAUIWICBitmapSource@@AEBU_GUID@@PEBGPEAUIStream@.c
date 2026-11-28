/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18054508C
 * Callers:
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x180502200 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x180544BC4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IStream *a5)
{
  int StreamOfWICBitmapSourceWithOptions; // ebx
  __int64 v7; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  IStream *ppstm[2]; // [rsp+40h] [rbp-18h] BYREF

  StreamOfWICBitmapSourceWithOptions = -2147024809;
  v10 = 0LL;
  if ( a5 )
    StreamOfWICBitmapSourceWithOptions = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  if ( !v10 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                           &CLSID_WICImagingFactory2,
                                           0LL,
                                           1u,
                                           &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                           &v10);
  }
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    *(GUID *)ppstm = GUID_WICPixelFormat32bppBGRA;
    StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                           v10,
                                           a2,
                                           v7,
                                           (struct _GUID *)ppstm,
                                           (__int64)ppv,
                                           &v11);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      ppstm[0] = a5;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)ppstm);
      if ( ppstm[0]
        || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppstm),
            StreamOfWICBitmapSourceWithOptions = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, ppstm),
            StreamOfWICBitmapSourceWithOptions >= 0) )
      {
        StreamOfWICBitmapSourceWithOptions = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(
                                               v11,
                                               0LL,
                                               0LL,
                                               0LL);
        if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        {
          StreamOfWICBitmapSourceWithOptions = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
                                                 v11,
                                                 ppstm[0],
                                                 0x7FFFFFFFLL,
                                                 0LL,
                                                 0LL);
          if ( StreamOfWICBitmapSourceWithOptions >= 0 && !a5 )
            StreamOfWICBitmapSourceWithOptions = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm[0]->lpVtbl->Commit)(
                                                   ppstm[0],
                                                   0LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppstm);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)StreamOfWICBitmapSourceWithOptions;
}

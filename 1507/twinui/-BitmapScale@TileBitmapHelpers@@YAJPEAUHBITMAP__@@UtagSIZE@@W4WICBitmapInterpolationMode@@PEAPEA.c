/*
 * XREFs of ?BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEAU2@@Z @ 0x18010B320
 * Callers:
 *     ?GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1801035D0 (-GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18010B2B8 (-HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?Run@CScaleZoomLogosTask@@UEAAJXZ @ 0x180338D50 (-Run@CScaleZoomLogosTask@@UEAAJXZ.c)
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18010B49C (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x18010B5DC (-ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PE.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010B67C (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18010B6D0 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TileBitmapHelpers::BitmapScale(HBITMAP this, HBITMAP a2, struct tagSIZE a3, HBITMAP *a4)
{
  LONG cx; // r14d
  HRESULT Instance; // ebx
  struct IWICImagingFactory *v9; // [rsp+30h] [rbp-40h] BYREF
  struct IWICBitmapSource *v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  struct IWICBitmapSource *v12; // [rsp+48h] [rbp-28h] BYREF
  struct IWICBitmapSource *v13[2]; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-10h] BYREF

  v9 = 0LL;
  cx = a3.cx;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    v13[0] = 0LL;
    Instance = ConvertHBITMAPToWICBitmap(v9, this, WICBitmapUsePremultipliedAlpha, v13);
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))v9->lpVtbl->CreateBitmapScaler)(
                   v9,
                   &v11);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, LONG))(*(_QWORD *)v11 + 64LL))(
                     v11,
                     v13[0],
                     (unsigned int)a2,
                     HIDWORD(a2),
                     cx);
        if ( Instance >= 0 )
        {
          v12 = 0LL;
          Instance = Microsoft::WRL::ComPtr<IWICBitmapScaler>::As<IWICBitmapSource>(&v11, &v12);
          if ( Instance >= 0 )
          {
            v10 = 0LL;
            v14 = GUID_WICPixelFormat32bppPBGRA;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
            Instance = ConvertIWICBitmapSourcePixelFormat(v12, &v14, v9, &v10);
            if ( Instance >= 0 )
              Instance = Convert32bppIWICBitmapSourceToHBITMAP(v10, a4);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)Instance;
}

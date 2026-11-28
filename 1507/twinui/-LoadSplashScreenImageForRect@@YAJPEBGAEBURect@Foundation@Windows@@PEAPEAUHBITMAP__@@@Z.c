/*
 * XREFs of ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180064464
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180064304 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x1800643B8 (-_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windo.c)
 *     ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x180064630 (-_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18010B094 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LoadSplashScreenImageForRect(
        const unsigned __int16 *a1,
        const struct Windows::Foundation::Rect *a2,
        HBITMAP *a3)
{
  HRESULT Instance; // ebx
  struct IWICImagingFactory *v7; // rdi
  __int64 v8; // rdi
  struct IWICBitmapSource *v10; // [rsp+30h] [rbp-30h] BYREF
  struct IWICBitmapSource *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IWICBitmapSource *v12; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[3]; // [rsp+48h] [rbp-18h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+98h] [rbp+38h] BYREF

  v13[1] = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)a1, &SplashScreen_ImageLoad_Start, a1);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v13[0] = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, const unsigned __int16 *, GUID *, __int64, _DWORD, _QWORD *))v7->lpVtbl->CreateDecoderFromFilename)(
                 v7,
                 a1,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000LL,
                 0,
                 v13);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v8 = v13[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v8 + 104LL))(
                   v8,
                   0LL,
                   &v12);
      if ( Instance >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        Instance = _ScaleImageIfNeeded(v12, ppv, a2, &v11);
        if ( Instance >= 0 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          Instance = _ConvertPixelFormat(v11, ppv, &v10);
          if ( Instance >= 0 )
            Instance = Convert32bppWICBitmapSourceToHBITMAP(v10, a3);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SplashScreen_ImageLoad_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  return (unsigned int)Instance;
}

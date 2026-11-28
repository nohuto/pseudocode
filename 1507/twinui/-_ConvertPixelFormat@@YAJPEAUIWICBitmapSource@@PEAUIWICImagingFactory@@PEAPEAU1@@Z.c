/*
 * XREFs of ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x180064630
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180064464 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ConvertPixelFormat(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        struct IWICBitmapSource **a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a2->lpVtbl->CreateFormatConverter)(a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v8 + 64LL))(
           v8,
           a1,
           &GUID_WICPixelFormat32bppPBGRA,
           0LL,
           0LL,
           0LL,
           0);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v8)(
             v8,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}

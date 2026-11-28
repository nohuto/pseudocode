/*
 * XREFs of ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18056FB68
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_99edfeec89d3e0e4bebed17264ddab5f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056F180 (-Run@-$CTaskWrapper@V_lambda_99edfeec89d3e0e4bebed17264ddab5f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18010B6D0 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051ED54 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18056EF74 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 */

__int64 __fastcall CScreenShooter::_SaveToFile(HBITMAP a1, char *a2)
{
  int UniqueScreenshotName; // ebx
  __int64 v5; // rdx
  IStream *v6; // r8
  struct IStream ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IWICBitmapSource *v9; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int64 v12; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v13[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(v13, 0, 0x208uLL);
  if ( a2 )
  {
    UniqueScreenshotName = StringCchCopyW((char *)v13, 260LL, a2);
  }
  else
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD2u, Buffer, 260) - 1) > 0x103 )
      return (unsigned int)-2147024774;
    UniqueScreenshotName = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( UniqueScreenshotName < 0 )
      return (unsigned int)UniqueScreenshotName;
    ppszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v11 = -1LL;
    v12 = -1LL;
    UniqueScreenshotName = SHGetKnownFolderPath(&FOLDERID_Screenshots, 0x8000u, 0LL, &ppszPath);
    if ( UniqueScreenshotName >= 0 )
      UniqueScreenshotName = MakeUniqueScreenshotName(
                               (char *)v13,
                               v5,
                               (const unsigned __int16 *)Buffer,
                               (char *)ppszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  if ( UniqueScreenshotName >= 0 )
  {
    ppv.__vftable = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    UniqueScreenshotName = CoCreateInstance(
                             &CLSID_WICImagingFactory2,
                             0LL,
                             1u,
                             &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&ppv.__vftable);
    if ( UniqueScreenshotName >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      UniqueScreenshotName = ConvertHBITMAPToWICBitmap((struct IWICImagingFactory *)ppv.__vftable, a1, 2u, &v9);
      if ( UniqueScreenshotName >= 0 )
      {
        UniqueScreenshotName = _SaveImageWithWIC(
                                 (struct IWICImagingFactory *)ppv.__vftable,
                                 v9,
                                 v6,
                                 (const WCHAR *)v13,
                                 0LL);
        if ( UniqueScreenshotName >= 0 )
          SHAddToRecentDocsEx(3LL, v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)UniqueScreenshotName;
}

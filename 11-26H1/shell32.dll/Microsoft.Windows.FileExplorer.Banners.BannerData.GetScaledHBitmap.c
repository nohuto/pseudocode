/*
 * XREFs of ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z
 * Callers:
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        HBITMAP a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  HRESULT Instance; // eax
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  struct IWICBitmapSource *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v16; // [rsp+38h] [rbp-18h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v10 = ConvertHBITMAPToWICBitmap(ppv, a2, v9, &v16);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v12 = ScaleImageWithWIC(ppv, v16, a3, v11, &v15);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v12 = ConvertWICBitmapToHBITMAP(ppv, v15, a4);
        v8 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          v8 = 0;
          goto LABEL_12;
        }
        v13 = 412LL;
      }
      else
      {
        v13 = 410LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        407LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      404LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v8;
}

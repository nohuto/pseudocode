/*
 * XREFs of ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z
 * Callers:
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 * Callees:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall LoadImageFromResourceID(__int64 a1, const unsigned __int16 *a2)
{
  HBITMAP v4; // rdi
  struct IWICImagingFactory *v5; // rsi
  int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  HBITMAP v10; // [rsp+38h] [rbp-28h] BYREF
  struct IWICBitmapSource *v11; // [rsp+40h] [rbp-20h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, (LPVOID *)&ppv) >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v5 = ppv;
    v11 = 0LL;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = SHCreateStreamOnModuleResourceW(a1, (__int64)a2, (__int64)L"Image", (__int64)&v9);
    if ( v6 >= 0 )
    {
      v6 = LoadImageWithWIC(v5, v9, v7, &v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( v6 >= 0 )
    {
      ConvertIWICBitmapSourceTo32bppHBITMAP(v11, ppv, &v10);
      v4 = v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}

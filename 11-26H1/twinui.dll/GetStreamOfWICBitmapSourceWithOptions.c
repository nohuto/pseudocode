/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 * Callers:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateMemoryStream
 */

__int64 __fastcall GetStreamOfWICBitmapSourceWithOptions(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        __int64 a3,
        struct _GUID *a4,
        char a5,
        IStream *a6)
{
  IStream *v6; // rsi
  int Instance; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, __int64, GUID *, __int64 **); // rdi
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v18; // [rsp+80h] [rbp+30h] BYREF

  v6 = a6;
  ppv[0] = a1;
  a6->lpVtbl = 0LL;
  if ( a1 && (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), ppv[0])
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv),
        Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    a6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    Instance = SHCreateMemoryStream(v12, v11, &a6);
    if ( Instance >= 0 )
    {
      v13 = ppv[0];
      v18 = 0LL;
      v14 = *(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 **))(*(_QWORD *)ppv[0] + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      Instance = v14(v13, a3, &GUID_VendorMicrosoft, &v18);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*v18 + 24))(v18, a6, 2LL);
        if ( Instance >= 0 )
        {
          v17 = *a4;
          Instance = AddFrameToWICBitmap((struct IWICImagingFactory *)ppv[0], v18, a2, &v17, a5);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *))(*v18 + 88))(v18);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))a6->lpVtbl->Seek)(
                           a6,
                           *(_QWORD *)&`GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                           0LL,
                           0LL);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&a6);
                Instance = 0;
                v6->lpVtbl = (IStreamVtbl *)a6;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}

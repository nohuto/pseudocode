/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1801260CC
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1801249E0 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x180126290 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ??R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ @ 0x180283A44 (--R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1802F7364 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1801242E0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        IStream *a3,
        const WCHAR *a4,
        struct IStream *a5)
{
  IStream *v5; // rdi
  int StreamOfWICBitmapSourceWithOptions; // ebx
  GUID v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  ppstm = a3;
  v5 = a5;
  if ( a4 || a5 )
    StreamOfWICBitmapSourceWithOptions = 0;
  else
    StreamOfWICBitmapSourceWithOptions = -2147024809;
  ppv = a1;
  if ( !a1 || (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), !ppv) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                           &CLSID_WICImagingFactory2,
                                           0LL,
                                           1u,
                                           &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                           &ppv);
  }
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v10 = GUID_WICPixelFormat32bppBGRA;
    StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                           ppv,
                                           a2,
                                           (__int64)&GUID_ContainerFormatPng,
                                           &v10,
                                           0,
                                           &v11);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      ppstm = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppstm);
      if ( ppstm
        || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm),
            StreamOfWICBitmapSourceWithOptions = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm),
            StreamOfWICBitmapSourceWithOptions >= 0) )
      {
        StreamOfWICBitmapSourceWithOptions = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(
                                               v11,
                                               *(_QWORD *)&`GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                                               0LL,
                                               0LL);
        if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        {
          StreamOfWICBitmapSourceWithOptions = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
                                                 v11,
                                                 ppstm,
                                                 `_SaveImageWithWIC'::`20'::lnbuffer,
                                                 0LL,
                                                 0LL);
          if ( StreamOfWICBitmapSourceWithOptions >= 0 && !v5 )
            StreamOfWICBitmapSourceWithOptions = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->Commit)(ppstm, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamOfWICBitmapSourceWithOptions;
}

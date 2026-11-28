/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x180123988
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1801249E0 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x180126290 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F50A8 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18037979C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConvertHBITMAPToWICBitmap(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        unsigned int a3,
        struct IWICBitmapSource **a4)
{
  LPVOID v7; // rbx
  HRESULT v8; // ebx
  __int64 (__fastcall *v9)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource **)); // rdi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( !a1 || (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), (v7 = ppv) == 0LL) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v8 < 0 )
      goto LABEL_8;
    v7 = ppv;
  }
  v12 = 0LL;
  v9 = *(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource **)))(*(_QWORD *)v7 + 168LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v8 = v9(v7, a2, 0LL, a3, &v12);
  if ( v8 >= 0 )
    v8 = (**v12)(v12, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}

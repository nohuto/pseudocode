/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AB140
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18056EAF0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x18052A7E0 (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AB24C (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP a1,
        const struct _GUID *a2,
        struct Windows::Storage::Streams::IRandomAccessStream **a3)
{
  int StreamOfWICBitmapSourceWorker; // ebx
  LPVOID v6; // rdi
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  struct IStream *v9; // [rsp+70h] [rbp+40h] BYREF
  struct IWICBitmapSource *v10; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  StreamOfWICBitmapSourceWorker = CoCreateInstance(
                                    &CLSID_WICImagingFactory2,
                                    0LL,
                                    1u,
                                    &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                    &ppv);
  if ( StreamOfWICBitmapSourceWorker >= 0 )
  {
    v10 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    StreamOfWICBitmapSourceWorker = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v6 + 168LL))(
                                      v6,
                                      a1,
                                      0LL,
                                      0LL,
                                      &v10);
    if ( StreamOfWICBitmapSourceWorker >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      StreamOfWICBitmapSourceWorker = GetStreamOfWICBitmapSourceWorker(
                                        (__int64)ppv,
                                        v10,
                                        (__int64)&GUID_ContainerFormatBmp,
                                        0,
                                        (IStream *)&v9);
      if ( StreamOfWICBitmapSourceWorker >= 0 )
        StreamOfWICBitmapSourceWorker = CreateReadOnlyRandomAccessStreamOverStream(v9, a3);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamOfWICBitmapSourceWorker;
}

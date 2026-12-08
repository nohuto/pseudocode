/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP a1,
        const struct _GUID *a2,
        struct Windows::Storage::Streams::IRandomAccessStream **a3)
{
  int StreamOfWICBitmapSourceWithOptions; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **); // rdi
  GUID v9; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  struct IStream *v11; // [rsp+80h] [rbp+40h] BYREF
  struct IWICBitmapSource *v12; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                         &CLSID_WICImagingFactory2,
                                         0LL,
                                         1u,
                                         &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                         &ppv);
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v6 = ppv;
    v12 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)ppv + 168LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    StreamOfWICBitmapSourceWithOptions = v7(v6, a1, 0LL, 0LL, &v12);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      v9 = GUID_WICPixelFormat32bppBGRA;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             (struct IWICImagingFactory *)ppv,
                                             v12,
                                             (__int64)&GUID_ContainerFormatBmp,
                                             &v9,
                                             0,
                                             (IStream *)&v11);
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
      {
        StreamOfWICBitmapSourceWithOptions = CreateReadOnlyRandomAccessStreamOverStream(v11, a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamOfWICBitmapSourceWithOptions;
}

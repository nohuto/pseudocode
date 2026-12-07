/*
 * XREFs of ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetStreamFromHBITMAP(HBITMAP a1, __int64 a2, _DWORD *a3, __int64 a4, IStream a5)
{
  IStreamVtbl *lpVtbl; // rdi
  int Instance; // ebx
  GUID v9; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v10; // [rsp+70h] [rbp+30h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+78h] [rbp+38h] BYREF

  lpVtbl = a5.lpVtbl;
  *a3 = 2;
  ppv = 0LL;
  lpVtbl->QueryInterface = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    Instance = ConvertHBITMAPToWICBitmap(ppv, a1, 0, &v10);
    if ( Instance >= 0 )
    {
      a5.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v9 = GUID_WICPixelFormat32bppBGRA;
      Instance = GetStreamOfWICBitmapSourceWithOptions(ppv, v10, (__int64)&GUID_ContainerFormatBmp, &v9, 1, &a5);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(IStreamVtbl *, GUID *, IStreamVtbl *))a5.lpVtbl->QueryInterface)(
                     a5.lpVtbl,
                     &GUID_0000000c_0000_0000_c000_000000000046,
                     lpVtbl);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}

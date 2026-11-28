/*
 * XREFs of ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x18034E4AC
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18034E1E8 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ConvertPixelFormat(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        struct IWICBitmapSource **a3)
{
  HRESULT (__stdcall *CreateFormatConverter)(IWICImagingFactory *, IWICFormatConverter **); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  CreateFormatConverter = a2->lpVtbl->CreateFormatConverter;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateFormatConverter)(a2, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v9 + 64LL))(
           v9,
           a1,
           &GUID_WICPixelFormat32bppPBGRA,
           0LL,
           0LL,
           0LL,
           0);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v9)(
             v9,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return (unsigned int)v7;
}

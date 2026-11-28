/*
 * XREFs of ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18015389C
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x18015399C (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ColorCorrectImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapFrameDecode *a2,
        struct IWICColorTransform *a3,
        struct IWICBitmapSource **a4)
{
  struct IWICColorTransform *v8; // rcx
  __int64 (__fastcall **lpVtbl)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **); // rax
  HRESULT v10; // eax
  struct IWICColorTransform *v11; // rcx
  HRESULT Instance; // ebx
  struct IWICColorTransform *v14; // [rsp+30h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-10h] BYREF

  ppv[0] = a1;
  *a4 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)ppv);
  if ( ppv[0]
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv),
        Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
    if ( (int)_GetsRGBTransformer(a2, (struct IWICBitmapSource *)a3, a1, &v14) < 0 )
    {
      lpVtbl = (__int64 (__fastcall **)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))a3->lpVtbl;
      v8 = a3;
    }
    else
    {
      v8 = v14;
      lpVtbl = (__int64 (__fastcall **)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))v14->lpVtbl;
    }
    v10 = (*lpVtbl)(v8, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
    v11 = v14;
    Instance = v10;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IWICColorTransform *))v11->lpVtbl->Release)(v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}

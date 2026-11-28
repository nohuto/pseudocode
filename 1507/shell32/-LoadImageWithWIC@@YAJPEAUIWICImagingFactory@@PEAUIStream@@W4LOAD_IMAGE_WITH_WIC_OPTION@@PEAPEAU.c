/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180513424
 * Callers:
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x1805007FC (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18006A590 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall LoadImageWithWIC(
        struct IWICImagingFactory *a1,
        __int64 a2,
        __int64 a3,
        struct IWICBitmapSource **a4,
        struct IWICBitmapFrameDecode *a5)
{
  struct IWICImagingFactory *v7; // rbx
  int Instance; // ebx
  struct IWICBitmapDecoder *v9; // rdi
  struct IWICImagingFactory *SecuritySet; // [rsp+50h] [rbp+20h] BYREF
  struct IWICBitmapDecoder *v12; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  SecuritySet = a1;
  if ( !a1 || (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), (v7 = SecuritySet) == 0LL) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&SecuritySet);
    if ( Instance < 0 )
      goto LABEL_10;
    v7 = SecuritySet;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64, GUID *, _QWORD, struct IWICBitmapDecoder **))v7->lpVtbl->CreateDecoderFromStream)(
               v7,
               a2,
               &GUID_VendorMicrosoftBuiltIn,
               0LL,
               &v12);
  if ( Instance >= 0 )
  {
    a5 = 0LL;
    v9 = v12;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v9->lpVtbl->GetFrame)(
                 v9,
                 0LL,
                 &a5);
    if ( Instance >= 0 )
      Instance = WICOrientateFrame(SecuritySet, v12, (struct IWICBitmapSource *)a5, 1, a4);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
LABEL_10:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return (unsigned int)Instance;
}

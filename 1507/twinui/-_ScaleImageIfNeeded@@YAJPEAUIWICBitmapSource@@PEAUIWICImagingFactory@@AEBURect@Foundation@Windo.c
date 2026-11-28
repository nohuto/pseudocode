/*
 * XREFs of ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x1800643B8
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180064464 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ScaleImageIfNeeded(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        const struct Windows::Foundation::Rect *a3,
        struct IWICBitmapSource **a4)
{
  int v8; // edi
  _QWORD v10[7]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v10[1] = -2LL;
  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IWICBitmapSource *, int *, int *))a1->lpVtbl->GetSize)(a1, &v11, &v12) >= 0
    && v11 == (int)*((float *)a3 + 2)
    && v12 == (int)*((float *)a3 + 3) )
  {
    v8 = 0;
    *a4 = a1;
    ((void (__fastcall *)(struct IWICBitmapSource *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v10[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
    v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, _QWORD *))a2->lpVtbl->CreateBitmapScaler)(a2, v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v10[0] + 64LL))(
             v10[0],
             a1,
             (unsigned int)(int)*((float *)a3 + 2),
             (unsigned int)(int)*((float *)a3 + 3),
             3);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IWICBitmapSource **))v10[0])(
               v10[0],
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               a4);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
  }
  return (unsigned int)v8;
}

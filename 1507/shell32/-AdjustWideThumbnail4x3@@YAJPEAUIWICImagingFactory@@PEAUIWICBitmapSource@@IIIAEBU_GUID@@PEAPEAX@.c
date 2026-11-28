/*
 * XREFs of ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180512A48
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1805136C4 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x18051335C (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180513A38 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustWideThumbnail4x3(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int nNumber,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v10; // r14d
  bool v11; // r13
  struct IWICBitmapSource *v12; // rbx
  unsigned int v13; // ebx
  unsigned int v14; // r12d
  struct IWICImagingFactory *v15; // rsi
  int v16; // ebx
  const struct _GUID *v17; // r9
  int v18; // eax
  void **v20; // [rsp+28h] [rbp-71h]
  struct IWICBitmapSource *v21; // [rsp+38h] [rbp-61h] BYREF
  struct IWICImagingFactory *v22; // [rsp+40h] [rbp-59h] BYREF
  struct IWICBitmapSource *v23; // [rsp+48h] [rbp-51h] BYREF
  void **v24; // [rsp+50h] [rbp-49h]
  struct WICRect v25; // [rsp+58h] [rbp-41h] BYREF

  v23 = a2;
  *a7 = 0LL;
  v22 = a1;
  v24 = a7;
  v10 = MulDiv(nNumber, 3, 4);
  v11 = 0;
  v12 = a2;
  v21 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    v12 = v21;
  }
  if ( a3 < v10 && a4 < nNumber )
    goto LABEL_25;
  v13 = 1;
  if ( a4 <= a3 )
  {
    if ( a4 >= nNumber )
    {
      if ( nNumber * a3 / a4 > 1 )
        v13 = nNumber * a3 / a4;
      v11 = v13 > v10;
      goto LABEL_17;
    }
  }
  else if ( a3 < v10 )
  {
    if ( nNumber * a3 / a4 > 1 )
      v13 = nNumber * a3 / a4;
LABEL_17:
    v14 = nNumber;
    goto LABEL_18;
  }
  v14 = 1;
  v13 = v10;
  if ( v10 * a4 / a3 > 1 )
    v14 = v10 * a4 / a3;
  v11 = (double)(int)a4 / (double)(int)a3 > (double)(int)nNumber / (double)(int)v10;
LABEL_18:
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v21);
  v15 = v22;
  v16 = ScaleToSize(v22, v23, v14, v13, (const struct _GUID *)v20, (void **)&v21);
  if ( v16 < 0 )
    goto LABEL_27;
  v12 = v21;
  if ( !v11 )
  {
LABEL_25:
    v18 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, void **))v12->lpVtbl->QueryInterface)(
            v12,
            &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
            v24);
LABEL_26:
    v16 = v18;
    goto LABEL_27;
  }
  v16 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICImagingFactory **, struct IWICBitmapSource **))v21->lpVtbl->GetSize)(
          v21,
          &v22,
          &v23);
  if ( v16 >= 0 )
  {
    v25.X = 0;
    v25.Y = 0;
    if ( (unsigned int)v22 <= (unsigned int)v23 )
    {
      v25.Width = (int)v22;
      v25.Y = ((unsigned int)v23 - v10) >> 1;
      v25.Height = v10;
    }
    else
    {
      v25.Width = nNumber;
      v25.X = ((unsigned int)v22 - nNumber) >> 1;
      v25.Height = (int)v23;
    }
    v18 = CropToRect(v15, v21, &v25, v17, v24);
    goto LABEL_26;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v16;
}

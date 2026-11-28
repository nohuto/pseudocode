/*
 * XREFs of ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180512C70
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1805136C4 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x18051335C (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180513A38 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustWideThumbnail(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        int nNumber,
        int a4,
        int nNumbera,
        const struct _GUID *a6,
        void **a7)
{
  char v8; // r14
  double v12; // xmm2_8
  signed int Width; // eax
  INT v14; // eax
  unsigned int v15; // esi
  struct IWICBitmapSource *v16; // rbx
  const struct _GUID *v17; // r9
  int v18; // ebx
  unsigned int v19; // eax
  int v20; // eax
  const struct _GUID *SecuritySet; // [rsp+20h] [rbp-40h]
  BOOL v23[2]; // [rsp+30h] [rbp-30h] BYREF
  int v24; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v25[4]; // [rsp+3Ch] [rbp-24h] BYREF
  struct WICRect v26; // [rsp+40h] [rbp-20h] BYREF

  v26 = 0LL;
  v8 = 0;
  *a7 = 0LL;
  v12 = (double)a4 / (double)nNumber;
  if ( v12 - 1.461538461538461 <= 0.01 )
  {
    if ( 1.461538461538461 - v12 <= 0.01 )
    {
      Width = v26.Width;
    }
    else
    {
      v8 = 1;
      v14 = MulDiv(a4, 13, 19);
      v26.Width = a4;
      v15 = nNumber - v14;
      v26.Height = v14;
      Width = a4;
      v26.Y = v15 / 3;
    }
  }
  else
  {
    v8 = 1;
    Width = MulDiv(nNumber, 19, 13);
    v26.Width = Width;
    v26.X = (unsigned int)(a4 - Width) >> 1;
    v26.Height = nNumber;
  }
  v16 = a2;
  *(_QWORD *)v23 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    Width = v26.Width;
    v16 = *(struct IWICBitmapSource **)v23;
  }
  if ( !v8 )
    goto LABEL_14;
  if ( Width > nNumbera && (unsigned int)(Width - nNumbera) <= 1 )
  {
    v26.Width = nNumbera;
    v26.Height = MulDiv(nNumbera, 13, 19);
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v23);
  v18 = CropToRect(a1, a2, &v26, v17, (void **)v23);
  if ( v18 >= 0 )
  {
    v16 = *(struct IWICBitmapSource **)v23;
LABEL_14:
    v18 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, _BYTE *))v16->lpVtbl->GetSize)(v16, &v24, v25);
    if ( v18 >= 0 )
    {
      if ( v24 == nNumbera )
      {
        v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))v23)(
                *(_QWORD *)v23,
                &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                a7);
      }
      else
      {
        v19 = MulDiv(nNumbera, 13, 19);
        v20 = ScaleToSize(a1, *(struct IWICBitmapSource **)v23, nNumbera, v19, SecuritySet, a7);
      }
      v18 = v20;
    }
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v23);
  return (unsigned int)v18;
}

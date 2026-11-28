/*
 * XREFs of ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180512890
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1805136C4 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x18051335C (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180513A38 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustSquareThumbnail(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int nNumber,
        const struct _GUID *a6,
        void **a7)
{
  struct IWICBitmapSource *v11; // rbx
  const struct _GUID *v12; // r9
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // r9d
  const struct _GUID *SecuritySet; // [rsp+20h] [rbp-40h]
  DWORD Status; // [rsp+30h] [rbp-30h] BYREF
  BOOL v21[2]; // [rsp+38h] [rbp-28h] BYREF
  int nNumerator; // [rsp+40h] [rbp-20h] BYREF
  WICRect v23; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)v21 = a2;
  v11 = a2;
  *a7 = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    v11 = *(struct IWICBitmapSource **)v21;
  }
  if ( a4 != a3 )
  {
    v23.X = 0;
    v23.Y = 0;
    if ( a4 <= a3 )
    {
      v23.Height = a4;
      v23.Width = a4;
      v23.Y = (a3 - a4) / 3;
    }
    else
    {
      v23.Height = a3;
      v23.X = (a4 - a3) >> 1;
      v23.Width = a3;
    }
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v21);
    v13 = CropToRect(a1, a2, &v23, v12, (void **)v21);
    if ( v13 < 0 )
      goto LABEL_22;
    v11 = *(struct IWICBitmapSource **)v21;
  }
  v13 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, DWORD *, int *))v11->lpVtbl->GetSize)(
          v11,
          &Status,
          &nNumerator);
  if ( v13 >= 0 )
  {
    if ( Status == nNumber && nNumerator == nNumber )
    {
      v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))v21)(
              *(_QWORD *)v21,
              &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
              a7);
    }
    else
    {
      if ( Status <= nNumerator )
      {
        if ( MulDiv(nNumber, Status, nNumerator) <= 1 )
          v15 = 1;
        else
          v15 = MulDiv(nNumber, Status, nNumerator);
        v17 = nNumber;
      }
      else
      {
        v15 = nNumber;
        v16 = MulDiv(nNumber, nNumerator, Status);
        v17 = 1;
        if ( v16 > 1 )
          v17 = MulDiv(nNumber, nNumerator, Status);
      }
      v14 = ScaleToSize(a1, *(struct IWICBitmapSource **)v21, v15, v17, SecuritySet, a7);
    }
    v13 = v14;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v21);
  return (unsigned int)v13;
}

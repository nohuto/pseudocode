/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18010B798
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18010AF30 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        int a3,
        struct tagSIZE a4,
        bool a5,
        struct IWICBitmapSource **nNumerator)
{
  struct IWICBitmapSource **v6; // r15
  int v9; // ebx
  unsigned int cx; // edi
  unsigned int cy; // r14d
  __int64 v12; // rax
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF
  int nDenominator; // [rsp+80h] [rbp+50h] BYREF
  struct tagSIZE nNumber; // [rsp+88h] [rbp+58h]

  nNumber = a4;
  nDenominator = a3;
  v6 = nNumerator;
  *nNumerator = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource ***, int *))a2->lpVtbl->GetSize)(
         a2,
         &nNumerator,
         &nDenominator);
  if ( v9 >= 0 )
  {
    cx = nNumber.cx;
    cy = nNumber.cy;
    if ( a5 )
    {
      if ( (unsigned int)nNumerator > nDenominator )
      {
        cy = 1;
        if ( MulDiv(nNumber.cy, nDenominator, (int)nNumerator) > 1 )
          cy = MulDiv(nNumber.cy, nDenominator, (int)nNumerator);
      }
      else
      {
        if ( MulDiv(nNumber.cx, (int)nNumerator, nDenominator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(nNumber.cx, (int)nNumerator, nDenominator);
        cy = nNumber.cy;
      }
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a1->lpVtbl->CreateBitmapScaler)(a1, &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v14 + 64LL))(
             v14,
             a2,
             cx,
             cy,
             3);
      if ( v9 >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        *v6 = (struct IWICBitmapSource *)v12;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  return (unsigned int)v9;
}

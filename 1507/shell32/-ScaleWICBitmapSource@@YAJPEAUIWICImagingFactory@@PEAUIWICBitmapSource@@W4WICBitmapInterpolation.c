/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180513B14
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1805136C4 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180513938 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        int a3,
        struct tagSIZE a4,
        unsigned int nNumerator,
        struct IWICBitmapSource **a6)
{
  struct IWICBitmapSource **v6; // r15
  int v9; // ebx
  unsigned int cx; // r14d
  unsigned int cy; // esi
  struct IWICBitmapSource **v12; // rax
  int nDenominator; // [rsp+70h] [rbp+40h] BYREF
  struct tagSIZE v15; // [rsp+78h] [rbp+48h]

  v15 = a4;
  nDenominator = a3;
  v6 = a6;
  *a6 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, unsigned int *))a2->lpVtbl->GetSize)(
         a2,
         &nDenominator,
         &nNumerator);
  if ( v9 >= 0 )
  {
    if ( nDenominator <= nNumerator )
    {
      if ( MulDiv(v15.cx, nDenominator, nNumerator) <= 1 )
        cx = 1;
      else
        cx = MulDiv(v15.cx, nDenominator, nNumerator);
      cy = v15.cy;
    }
    else
    {
      cx = v15.cx;
      cy = 1;
      if ( MulDiv(v15.cy, nNumerator, nDenominator) > 1 )
        cy = MulDiv(v15.cy, nNumerator, nDenominator);
    }
    a6 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a6);
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource ***))a1->lpVtbl->CreateBitmapScaler)(
           a1,
           &a6);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource **, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*a6)[8].lpVtbl)(
             a6,
             a2,
             cx,
             cy,
             3);
      if ( v9 >= 0 )
      {
        v12 = a6;
        a6 = 0LL;
        *v6 = (struct IWICBitmapSource *)v12;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v9;
}

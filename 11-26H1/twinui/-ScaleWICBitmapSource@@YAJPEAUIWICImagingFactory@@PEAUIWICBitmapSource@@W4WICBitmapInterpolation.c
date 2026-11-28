/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180233B90
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180233A7C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        enum WICBitmapInterpolationMode a3,
        struct tagSIZE a4,
        bool a5,
        struct IWICBitmapSource **nDenominator)
{
  unsigned __int32 cx; // ebx
  struct IWICBitmapSource **v9; // r14
  int v10; // edi
  unsigned int cy; // esi
  HRESULT (__stdcall *CreateBitmapScaler)(IWICImagingFactory *, IWICBitmapScaler **); // rdi
  __int64 v13; // rax
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  int nNumerator; // [rsp+80h] [rbp+50h] BYREF
  struct tagSIZE nNumber; // [rsp+88h] [rbp+58h]

  nNumber = a4;
  cx = a4.cx;
  v9 = nDenominator;
  *nDenominator = 0LL;
  LODWORD(nDenominator) = 0;
  nNumerator = 0;
  v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource ***, int *))a2->lpVtbl->GetSize)(
          a2,
          &nDenominator,
          &nNumerator);
  if ( v10 >= 0 )
  {
    cy = nNumber.cy;
    if ( a5 )
    {
      if ( (unsigned int)nDenominator <= nNumerator )
      {
        if ( MulDiv(cx, (int)nDenominator, nNumerator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, (int)nDenominator, nNumerator);
      }
      else if ( MulDiv(nNumber.cy, nNumerator, (int)nDenominator) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(cy, nNumerator, (int)nDenominator);
      }
    }
    v15 = 0LL;
    CreateBitmapScaler = a1->lpVtbl->CreateBitmapScaler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v10 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateBitmapScaler)(a1, &v15);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v15 + 64LL))(
              v15,
              a2,
              cx,
              cy,
              3);
      if ( v10 >= 0 )
      {
        v13 = v15;
        v15 = 0LL;
        *v9 = (struct IWICBitmapSource *)v13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  return (unsigned int)v10;
}

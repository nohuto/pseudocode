/*
 * XREFs of ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180318FD8
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x180319248 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Convert32bppIWICBitmapSourceToHBITMAP(struct IWICBitmapSource *a1, HBITMAP *a2)
{
  struct IWICBitmapSourceVtbl *lpVtbl; // rax
  int v5; // ebx
  HBITMAP v6; // rdi
  struct IWICBitmapSourceVtbl *v7; // rdx
  HRESULT (__stdcall *CopyPixels)(IWICBitmapSource *, const WICRect *, UINT, UINT, BYTE *); // rax
  void *ppvBits; // [rsp+30h] [rbp-19h] BYREF
  LONG v11; // [rsp+38h] [rbp-11h] BYREF
  int v12; // [rsp+3Ch] [rbp-Dh] BYREF
  __int64 v13; // [rsp+40h] [rbp-9h] BYREF
  LONG v14; // [rsp+48h] [rbp-1h]
  int v15; // [rsp+4Ch] [rbp+3h]
  BITMAPINFO pbmi; // [rsp+50h] [rbp+7h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v11 = 0;
  v12 = 0;
  v5 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, LONG *, int *))lpVtbl->GetSize)(a1, &v11, &v12);
  if ( v5 >= 0 )
  {
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = v11;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    pbmi.bmiHeader.biHeight = -v12;
    memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
    ppvBits = 0LL;
    v6 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v6 )
    {
      v7 = a1->lpVtbl;
      v15 = v12;
      CopyPixels = v7->CopyPixels;
      v14 = v11;
      v13 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64 *, _QWORD, _QWORD, void *))CopyPixels)(
             a1,
             &v13,
             (unsigned int)(4 * v11),
             (unsigned int)(4 * v11 * v12),
             ppvBits);
      if ( v5 < 0 )
        DeleteObject(v6);
      else
        *a2 = v6;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1801485E4
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180235C50 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180148A90 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180148B6C (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180502878 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  unsigned int v8; // edi
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  int v11; // eax
  struct IWICMetadataQueryReader *v12; // [rsp+20h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( WICIsOrientationSupported(a2) )
  {
    lpVtbl = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl;
    v12 = 0LL;
    if ( ((int (__fastcall *)(struct IWICBitmapSource *, struct IWICMetadataQueryReader **))lpVtbl->GetMetadataQueryReader)(
           a3,
           &v12) < 0 )
    {
      *a5 = a3;
      ((void (__fastcall *)(struct IWICBitmapSource *))a3->lpVtbl->AddRef)(a3);
      return 0;
    }
    else
    {
      if ( a4 )
        v11 = WICCreateCachedOrientedBitmapSource(a1, a3, v12, a5);
      else
        v11 = WICCreateOrientedBitmapSource(a1, a3, v12, a5);
      v8 = v11;
      ((void (__fastcall *)(struct IWICMetadataQueryReader *))v12->lpVtbl->Release)(v12);
    }
  }
  else
  {
    *a5 = a3;
    v8 = 0;
    ((void (__fastcall *)(struct IWICBitmapSource *))a3->lpVtbl->AddRef)(a3);
  }
  return v8;
}

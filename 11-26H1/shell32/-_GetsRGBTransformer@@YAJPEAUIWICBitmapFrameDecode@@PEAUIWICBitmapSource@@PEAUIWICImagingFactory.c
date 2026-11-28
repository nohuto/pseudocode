/*
 * XREFs of ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x18015399C
 * Callers:
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18015389C (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetsRGBTransformer(
        struct IWICBitmapFrameDecode *a1,
        struct IWICBitmapSource *a2,
        struct IWICImagingFactory *a3,
        struct IWICColorTransform **a4)
{
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  struct IWICImagingFactoryVtbl *v9; // rax
  HRESULT (__stdcall *CreateColorContext)(IWICImagingFactory *, IWICColorContext **); // rbx
  int v11; // ebx
  struct IWICBitmapFrameDecodeVtbl *v12; // rax
  struct IWICImagingFactoryVtbl *v13; // rax
  HRESULT (__stdcall *v14)(IWICImagingFactory *, IWICColorContext **); // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v18; // eax
  int v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  int v22; // [rsp+48h] [rbp-30h] BYREF
  __int128 v23; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v19 = 0;
  if ( ((int (__fastcall *)(struct IWICBitmapFrameDecode *, _QWORD, _QWORD, int *))lpVtbl->GetColorContexts)(
         a1,
         0LL,
         0LL,
         &v19) < 0
    || !v19 )
  {
    v11 = -2147467259;
LABEL_28:
    if ( *a4 )
    {
      ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->Release)(*a4);
      *a4 = 0LL;
    }
    return (unsigned int)v11;
  }
  v9 = a3->lpVtbl;
  v21 = 0LL;
  CreateColorContext = v9->CreateColorContext;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v21);
  v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateColorContext)(a3, &v21);
  if ( v11 >= 0 )
  {
    v12 = a1->lpVtbl;
    v19 = 0;
    v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int64, __int64 *, int *))v12->GetColorContexts)(
            a1,
            1LL,
            &v21,
            &v19);
    if ( v11 >= 0 )
    {
      if ( v19 != 1 )
      {
        v11 = -2147418113;
        goto LABEL_11;
      }
      v22 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v22) >= 0 && v22 == 2 )
      {
        LODWORD(v20) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 64LL))(v21, &v20) >= 0 && (_DWORD)v20 == 1 )
        {
          v11 = -2147467259;
          goto LABEL_11;
        }
      }
      v13 = a3->lpVtbl;
      v20 = 0LL;
      v14 = v13->CreateColorContext;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v20);
      v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))v14)(a3, &v20);
      if ( v11 < 0 )
        goto LABEL_9;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, 1LL);
      if ( v11 < 0 )
        goto LABEL_9;
      v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICColorTransform **))a3->lpVtbl->CreateColorTransformer)(
              a3,
              a4);
      if ( v11 < 0 )
        goto LABEL_9;
      v23 = 0LL;
      if ( a2 )
      {
        v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int128 *))a2->lpVtbl->GetPixelFormat)(a2, &v23);
        if ( v11 < 0 )
          goto LABEL_9;
        v18 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapSource *, __int64, __int64, __int128 *))(*a4)->lpVtbl->Initialize)(
                *a4,
                a2,
                v21,
                v20,
                &v23);
      }
      else
      {
        v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int128 *))a1->lpVtbl->GetPixelFormat)(a1, &v23);
        if ( v11 < 0 )
          goto LABEL_9;
        v18 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapFrameDecode *, __int64, __int64, __int128 *))(*a4)->lpVtbl->Initialize)(
                *a4,
                a1,
                v21,
                v20,
                &v23);
      }
      v11 = v18;
LABEL_9:
      v15 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
LABEL_11:
  v16 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v11 < 0 )
    goto LABEL_28;
  return (unsigned int)v11;
}

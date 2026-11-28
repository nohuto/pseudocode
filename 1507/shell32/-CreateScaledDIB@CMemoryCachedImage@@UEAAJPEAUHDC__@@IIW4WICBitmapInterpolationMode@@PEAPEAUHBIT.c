/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x18006AD60
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1804B7B10 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     Create32BitHBITMAP @ 0x18006A334 (Create32BitHBITMAP.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18006A660 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18006A7E4 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18006ABE4 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMemoryCachedImage::CreateScaledDIB(
        struct IWICImagingFactory **this,
        HDC a2,
        void *a3,
        unsigned int a4,
        BOOL a5,
        HBITMAP *a6,
        void **a7)
{
  void *v7; // r14
  void **v8; // rbx
  int ImageResources; // esi
  __int64 v11; // r13
  struct IWICBitmapDecoder *v12; // rcx
  struct IWICBitmapSource *v13; // r15
  unsigned int v14; // edi
  unsigned __int64 v15; // rsi
  struct IWICBitmapSource *v18; // [rsp+48h] [rbp-49h] BYREF
  void **v19; // [rsp+50h] [rbp-41h]
  HDC hDC; // [rsp+58h] [rbp-39h]
  struct IWICBitmapSource *v21; // [rsp+60h] [rbp-31h] BYREF
  BOOL v22[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v23; // [rsp+70h] [rbp-21h] BYREF
  struct IWICMetadataQueryReader *v24; // [rsp+78h] [rbp-19h] BYREF

  v7 = 0LL;
  v8 = a7;
  ImageResources = -2147418113;
  v11 = (unsigned int)a3;
  *a6 = 0LL;
  hDC = a2;
  v19 = a7;
  *(_QWORD *)v22 = 0LL;
  if ( *((_BYTE *)this + 608) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)this, a2, a3);
    if ( ImageResources >= 0 )
    {
      ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))this[4]->lpVtbl->CreateBitmapScaler)(
                         this[4],
                         &v23);
      if ( ImageResources < 0 )
      {
LABEL_20:
        v8 = v19;
        goto LABEL_21;
      }
      ImageResources = (*(__int64 (__fastcall **)(__int64, struct IWICImagingFactory *, _QWORD, _QWORD, BOOL))(*(_QWORD *)v23 + 64LL))(
                         v23,
                         this[3],
                         (unsigned int)v11,
                         a4,
                         a5);
      if ( ImageResources < 0
        || (ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))this[4]->lpVtbl->CreateFormatConverter)(
                               this[4],
                               &v21),
            ImageResources < 0) )
      {
LABEL_19:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_20;
      }
      ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v21->lpVtbl[1].QueryInterface)(
                         v21,
                         v23,
                         &GUID_WICPixelFormat32bppBGR,
                         0LL,
                         0LL,
                         0LL,
                         0);
      if ( ImageResources >= 0 )
      {
        v12 = (struct IWICBitmapDecoder *)this[2];
        v18 = 0LL;
        if ( WICIsOrientationSupported(v12) )
        {
          ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICMetadataQueryReader **))this[3]->lpVtbl->CreateEncoder)(
                             this[3],
                             &v24);
          if ( ImageResources < 0 )
            goto LABEL_18;
          ImageResources = WICCreateOrientedBitmapSource(this[4], v21, v24, &v18);
          ((void (__fastcall *)(struct IWICMetadataQueryReader *))v24->lpVtbl->Release)(v24);
          v13 = v18;
        }
        else
        {
          v13 = v21;
          ((void (__fastcall *)(struct IWICBitmapSource *))v21->lpVtbl->AddRef)(v21);
        }
        if ( ImageResources >= 0 )
        {
          LODWORD(v18) = v11;
          HIDWORD(v18) = -a4;
          if ( (int)Create32BitHBITMAP(hDC, (LONG *)&v18, (void **)v22, a6) >= 0 )
          {
            v14 = 4 * v11;
            if ( (unsigned __int64)(4 * v11) > 0xFFFFFFFF || (v15 = a4 * (unsigned __int64)v14, v15 > 0xFFFFFFFF) )
            {
              ImageResources = -2147024362;
            }
            else
            {
              ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD, _QWORD))v13->lpVtbl->CopyPixels)(
                                 v13,
                                 0LL,
                                 v14,
                                 (unsigned int)v15,
                                 *(_QWORD *)v22);
              if ( ImageResources >= 0 )
                goto LABEL_15;
            }
            DeleteObject(*a6);
            *a6 = 0LL;
          }
LABEL_15:
          if ( !*a6 )
            ImageResources = -2147467259;
          ((void (__fastcall *)(struct IWICBitmapSource *))v13->lpVtbl->Release)(v13);
        }
      }
LABEL_18:
      ((void (__fastcall *)(struct IWICBitmapSource *))v21->lpVtbl->Release)(v21);
      goto LABEL_19;
    }
  }
LABEL_21:
  if ( v8 )
  {
    if ( ImageResources >= 0 )
      v7 = *(void **)v22;
    *v8 = v7;
  }
  return (unsigned int)ImageResources;
}

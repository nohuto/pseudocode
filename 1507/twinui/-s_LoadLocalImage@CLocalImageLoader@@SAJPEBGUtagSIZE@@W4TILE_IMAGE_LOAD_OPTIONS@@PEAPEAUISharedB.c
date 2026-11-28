/*
 * XREFs of ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870
 * Callers:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1800062E0 (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x18012EAB0 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 *     ?_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEAUISharedBitmap@@@Z @ 0x1803382F4 (-_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEA.c)
 * Callees:
 *     ?PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x18000AF50 (-PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 *     GetThreadThumbnailCache @ 0x18002AB00 (GetThreadThumbnailCache.c)
 *     PrefetchFile @ 0x18002ADA0 (PrefetchFile.c)
 *     ?s_ValidateFilename@CLocalImageLoader@@CAJPEBG@Z @ 0x18002AF18 (-s_ValidateFilename@CLocalImageLoader@@CAJPEBG@Z.c)
 *     ?s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z @ 0x18002AFDC (-s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z.c)
 *     ?s_ValidateFileContents@CLocalImageLoader@@CAJPEBGUtagSIZE@@_NPEAU2@PEAU_GUID@@@Z @ 0x18002B098 (-s_ValidateFileContents@CLocalImageLoader@@CAJPEBGUtagSIZE@@_NPEAU2@PEAU_GUID@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x180103340 (-PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18012F5B4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLocalImageLoader::s_LoadLocalImage(
        const unsigned __int16 *a1,
        struct tagSIZE a2,
        char a3,
        _QWORD *a4)
{
  const unsigned __int16 *v4; // r13
  const WCHAR *v5; // r15
  struct ISharedBitmapVtbl *v7; // rbx
  HRESULT Error; // edi
  int v9; // eax
  int v10; // esi
  unsigned int v11; // r14d
  __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  struct ISharedBitmap *v14; // rdx
  DWORD TempPathW; // eax
  __int64 v17; // rax
  const WCHAR *v18; // r14
  __int64 v19; // rsi
  __int64 v20; // r8
  struct ISharedBitmap **v21; // r8
  struct ISharedBitmap v22; // [rsp+40h] [rbp-C0h] BYREF
  TileBitmapHelpers *v23; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int16 *v25; // [rsp+58h] [rbp-A8h]
  LPCWSTR lpNewFileName[3]; // [rsp+60h] [rbp-A0h] BYREF
  struct tagSIZE v27; // [rsp+78h] [rbp-88h]
  _QWORD *v28; // [rsp+80h] [rbp-80h]
  GUID pguid; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID v30; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR sz[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+B4h] [rbp-4Ch]
  int lpVtbl; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C4h] [rbp-3Ch]
  int lpVtbl_high; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D4h] [rbp-2Ch]
  unsigned int Data1; // [rsp+D8h] [rbp-28h]
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF

  v25 = a1;
  v4 = a1;
  v28 = a4;
  v27 = a2;
  *a4 = 0LL;
  v5 = 0LL;
  memset(lpNewFileName, 0, sizeof(lpNewFileName));
  v7 = (struct ISharedBitmapVtbl *)a2;
  v23 = 0LL;
  v22.lpVtbl = 0LL;
  pguid.Data1 = 0;
  Error = CLocalImageLoader::s_ValidateFileContents(a1, a2, a3 & 1, (struct tagSIZE *)&v22, &v30);
  v9 = CLocalImageLoader::s_ValidateFileSize(v4, &pguid.Data1);
  lpVtbl = (int)v22.lpVtbl;
  v10 = v9;
  lpVtbl_high = HIDWORD(v22.lpVtbl);
  v32 = 1;
  v35 = 1;
  Data1 = pguid.Data1;
  v38 = 1;
  *(_DWORD *)sz = 16;
  v34 = 16;
  v37 = 16;
  WinSqmAddToStreamEx(0LL, 10748LL, 3LL, sz, 0);
  if ( Error < 0 )
    goto LABEL_21;
  if ( v10 < 0 )
  {
    Error = v10;
LABEL_19:
    if ( Error >= 0 )
      Error = (**(__int64 (__fastcall ***)(TileBitmapHelpers *, GUID *, _QWORD *))v23)(
                v23,
                &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                v28);
    goto LABEL_21;
  }
  if ( (int)CLocalImageLoader::s_ValidateFilename(v4) >= 0 )
    goto LABEL_4;
  TempPathW = GetTempPathW(0x104u, Buffer);
  if ( !TempPathW )
    goto LABEL_43;
  if ( TempPathW > 0x104 )
  {
    Error = -2147024785;
    goto LABEL_21;
  }
  Error = CoCreateGuid(&pguid);
  if ( Error >= 0 )
  {
    Error = StringFromGUID2(&pguid, sz, 39);
    if ( Error >= 0 )
    {
      v17 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
      if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
        v17 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
      v18 = L".png";
      if ( v17 )
        v18 = L".jpg";
      v19 = -1LL;
      Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                lpNewFileName,
                Buffer,
                -1LL);
      if ( Error >= 0 )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( sz[v20] );
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(
                  lpNewFileName,
                  sz);
        if ( Error >= 0 )
        {
          if ( v18 )
          {
            do
              ++v19;
            while ( v18[v19] );
          }
          Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(
                    lpNewFileName,
                    v18);
          if ( Error >= 0 )
          {
            v5 = lpNewFileName[0];
            if ( CopyFileW((LPCWSTR)v4, lpNewFileName[0], 0) )
            {
              v4 = (const unsigned __int16 *)v5;
              goto LABEL_44;
            }
LABEL_43:
            Error = ResultFromKnownLastError();
LABEL_44:
            if ( Error < 0 )
            {
LABEL_17:
              if ( v4 != v25 )
                DeleteFileW(v5);
              goto LABEL_19;
            }
LABEL_4:
            PrefetchFile(v4);
            ppv = 0LL;
            Error = SHCreateItemFromParsingName((PCWSTR)v4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( Error >= 0 )
            {
              *(_QWORD *)&pguid.Data1 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pguid);
              Error = GetThreadThumbnailCache(&GUID_5c4da7b9_1587_4a88_bd94_18b1c6b5bba3, &pguid);
              if ( Error >= 0 )
              {
                v11 = 2048;
                if ( (a3 & 8) != 0 )
                  v11 = 3072;
                if ( (a3 & 2) == 0 )
                  v11 |= 0x24u;
                if ( !(_DWORD)v7 && !v27.cy )
                  v7 = v22.lpVtbl;
                v12 = *(_QWORD *)&pguid.Data1;
                v13 = (unsigned __int64)v7 >> 32;
                if ( (int)v7 > SHIDWORD(v7) )
                  LODWORD(v13) = (_DWORD)v7;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
                Error = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD, int, TileBitmapHelpers **, _QWORD, _QWORD))(*(_QWORD *)v12 + 104LL))(
                          v12,
                          ppv,
                          (unsigned int)v13,
                          v11,
                          1,
                          &v23,
                          0LL,
                          0LL);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pguid);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
            if ( Error >= 0 && (a3 & 4) != 0 )
            {
              if ( (a3 & 2) != 0 )
              {
                v22.lpVtbl = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
                Error = TileBitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(v23, &v22, v21);
                if ( Error >= 0 )
                  Microsoft::WRL::ComPtr<IPropertyStore>::operator=(&v23, &v22);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
              }
              else
              {
                Error = TileBitmapHelpers::PremultiplyAlphaChannelWithoutCopy(v23, v14);
              }
            }
            goto LABEL_17;
          }
        }
      }
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(lpNewFileName);
  return (unsigned int)Error;
}

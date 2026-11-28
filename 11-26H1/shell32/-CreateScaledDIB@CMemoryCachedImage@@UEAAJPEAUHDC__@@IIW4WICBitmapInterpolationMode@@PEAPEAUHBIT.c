/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801486C0
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804FF9C0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180148A90 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180148B6C (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180235B9C (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMemoryCachedImage::CreateScaledDIB(
        __int64 a1,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        HGDIOBJ *a6)
{
  __int64 v7; // r13
  unsigned int v10; // ebx
  int ImageResources; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  struct IWICBitmapDecoder *v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  struct IWICBitmapSource *v19; // r14
  HDC DC; // rsi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  struct IWICBitmapSource *v30; // [rsp+48h] [rbp-69h] BYREF
  struct IWICBitmapSource *v31; // [rsp+50h] [rbp-61h] BYREF
  __int64 v32; // [rsp+58h] [rbp-59h] BYREF
  struct IWICMetadataQueryReader *v33; // [rsp+60h] [rbp-51h] BYREF
  void *ppvBits; // [rsp+68h] [rbp-49h] BYREF
  BITMAPINFO pbmi; // [rsp+70h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  v7 = a3;
  ppvBits = 0LL;
  *a6 = 0LL;
  v10 = -2147418113;
  if ( *(_BYTE *)(a1 + 592) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)a1, a2);
    v10 = ImageResources;
    if ( ImageResources < 0 )
    {
      v25 = 320LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 32);
      v32 = 0LL;
      ImageResources = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v32);
      v10 = ImageResources;
      if ( ImageResources >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v32 + 64LL))(
                v32,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v7,
                a4,
                a5);
        v10 = v13;
        if ( v13 < 0 )
        {
          v26 = 327LL;
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 32);
          v31 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource **))(*(_QWORD *)v14 + 80LL))(v14, &v31);
          v10 = v13;
          if ( v13 >= 0 )
          {
            v15 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v31->lpVtbl[1].QueryInterface)(
                    v31,
                    v32,
                    &GUID_WICPixelFormat32bppBGR,
                    0LL,
                    0LL,
                    0LL,
                    0);
            v10 = v15;
            if ( v15 < 0 )
            {
              v27 = (unsigned int)v15;
              v28 = 334LL;
            }
            else
            {
              v16 = *(struct IWICBitmapDecoder **)(a1 + 16);
              v30 = 0LL;
              if ( !WICIsOrientationSupported(v16) )
              {
                v19 = v31;
                ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->AddRef)(v31);
LABEL_11:
                *a6 = 0LL;
                pbmi.bmiHeader.biSize = 40;
                pbmi.bmiHeader.biWidth = v7;
                pbmi.bmiHeader.biHeight = -a4;
                *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
                memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
                if ( a2 )
                {
                  DC = a2;
                }
                else
                {
                  DC = GetDC(0LL);
                  if ( !DC )
                    goto LABEL_15;
                }
                *a6 = CreateDIBSection(DC, &pbmi, 0, &ppvBits, 0LL, 0);
                if ( a2 != DC )
                  ReleaseDC(0LL, DC);
LABEL_15:
                if ( !*a6 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x168,
                    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)0x8007000ELL);
                  goto LABEL_23;
                }
                if ( (unsigned __int64)(4 * v7) > 0xFFFFFFFF )
                {
                  v22 = 366LL;
                }
                else
                {
                  if ( (unsigned int)(4 * v7) * (unsigned __int64)a4 <= 0xFFFFFFFF )
                  {
                    v21 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD))v19->lpVtbl->CopyPixels)(v19, 0LL);
                    v10 = v21;
                    if ( v21 >= 0 )
                    {
LABEL_23:
                      if ( !*a6 )
                        v10 = -2147467259;
                      ((void (__fastcall *)(struct IWICBitmapSource *))v19->lpVtbl->Release)(v19);
                      goto LABEL_26;
                    }
                    v22 = 371LL;
                    v23 = (unsigned int)v21;
LABEL_22:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)v22,
                      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)v23);
                    DeleteObject(*a6);
                    *a6 = 0LL;
                    goto LABEL_23;
                  }
                  v22 = 369LL;
                }
                v23 = 2147942934LL;
                v10 = -2147024362;
                goto LABEL_22;
              }
              v17 = *(_QWORD *)(a1 + 24);
              v33 = 0LL;
              v18 = (*(__int64 (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v17 + 64LL))(
                      v17,
                      &v33);
              v10 = v18;
              if ( v18 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x156,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v18);
              }
              else
              {
                v10 = WICCreateOrientedBitmapSource(*(struct IWICImagingFactory **)(a1 + 32), v31, v33, &v30);
                ((void (__fastcall *)(struct IWICMetadataQueryReader *))v33->lpVtbl->Release)(v33);
                if ( (v10 & 0x80000000) == 0 )
                {
                  v19 = v30;
                  goto LABEL_11;
                }
              }
              v27 = v10;
              v28 = 354LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v28,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v27);
LABEL_26:
            ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->Release)(v31);
LABEL_27:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            return v10;
          }
          v26 = 331LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v26,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_27;
      }
      v25 = 324LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
  }
  return v10;
}

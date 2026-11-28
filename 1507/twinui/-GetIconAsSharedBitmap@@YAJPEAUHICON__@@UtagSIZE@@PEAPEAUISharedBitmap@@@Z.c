/*
 * XREFs of ?GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1801035D0
 * Callers:
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18007D850 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180100690 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x180103340 (-PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 *     ?BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEAU2@@Z @ 0x18010B320 (-BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEA.c)
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetIconAsSharedBitmap(HICON hicon, HBITMAP a2, struct ISharedBitmap **a3)
{
  HICON v4; // rdi
  const char *v5; // r9
  signed int v6; // r14d
  HBITMAP hbmColor; // r12
  bool v8; // r15
  int v9; // r13d
  unsigned __int64 v10; // r14
  char *v11; // rdi
  size_t v12; // r13
  HDC DC; // rax
  HDC v14; // rsi
  int v15; // ecx
  _BYTE *v16; // rax
  signed int LastErrorPreRelease; // r15d
  int v18; // eax
  int v19; // ecx
  LONG v20; // r12d
  int v21; // eax
  HGDIOBJ v22; // rdi
  HBITMAP v23; // rsi
  LONG v24; // r14d
  LONG v25; // r13d
  int y1; // esi
  int v27; // r15d
  LONG v28; // r14d
  HDC v29; // rax
  HDC v30; // r13
  HGDIOBJ v31; // rdi
  HRESULT v32; // eax
  HGDIOBJ v33; // rsi
  int v34; // eax
  struct ISharedBitmap **v35; // r8
  LPVOID v36; // rdi
  signed int v38; // eax
  signed int v39; // eax
  signed int v40; // eax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  int LastError; // eax
  int v46; // eax
  HBITMAP *lpvBits; // [rsp+20h] [rbp-E0h]
  signed int Error; // [rsp+50h] [rbp-B0h]
  char *v49; // [rsp+50h] [rbp-B0h]
  signed int v50; // [rsp+58h] [rbp-A8h]
  LONG v51; // [rsp+58h] [rbp-A8h]
  HGDIOBJ ha; // [rsp+60h] [rbp-A0h]
  HDC hb; // [rsp+60h] [rbp-A0h]
  void **v55; // [rsp+68h] [rbp-98h] BYREF
  HGDIOBJ v56; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-80h] BYREF
  void **v59; // [rsp+88h] [rbp-78h]
  HDC CompatibleDC; // [rsp+90h] [rbp-70h]
  void **v61; // [rsp+98h] [rbp-68h]
  HGDIOBJ ho; // [rsp+A0h] [rbp-60h] BYREF
  ICONINFO v63; // [rsp+A8h] [rbp-58h] BYREF
  void *ppvBits; // [rsp+C8h] [rbp-38h] BYREF
  void **v65; // [rsp+D0h] [rbp-30h] BYREF
  HDC hdc; // [rsp+D8h] [rbp-28h]
  ICONINFO piconinfo; // [rsp+F0h] [rbp-10h] BYREF
  struct ISharedBitmap *v68; // [rsp+110h] [rbp+10h]
  _QWORD pv[4]; // [rsp+118h] [rbp+18h] BYREF
  tagRECT rcDst; // [rsp+138h] [rbp+38h] BYREF
  tagBITMAPINFO bmi; // [rsp+148h] [rbp+48h] BYREF
  RECT rcSrc1; // [rsp+178h] [rbp+78h] BYREF
  __int16 v73; // [rsp+188h] [rbp+88h]
  __int16 v74; // [rsp+18Ah] [rbp+8Ah]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  ppvBits = a2;
  *(_QWORD *)&piconinfo.xHotspot = 0LL;
  *(_QWORD *)(&piconinfo.yHotspot + 1) = 0LL;
  *a3 = 0LL;
  v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v56 = 0LL;
  piconinfo.fIcon = 32;
  v4 = hicon;
  *(HBITMAP *)((char *)&piconinfo.hbmMask + 4) = 0LL;
  HIDWORD(piconinfo.hbmColor) = 0;
  v68 = (struct ISharedBitmap *)a3;
  if ( !GetIconInfo(hicon, &piconinfo) )
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0xA9,
                            (unsigned int)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
                            v5);
    goto LABEL_61;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(piconinfo.hbmMask, 32, pv) == 32 )
  {
    v6 = HIDWORD(pv[0]);
    v50 = HIDWORD(pv[0]);
    v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    ho = 0LL;
    if ( !GetIconInfo(v4, &v63) )
    {
      LastErrorPreRelease = ResultFromKnownLastError();
      if ( LastErrorPreRelease < 0 )
        goto LABEL_82;
    }
    hbmColor = v63.hbmColor;
    if ( !v63.hbmColor )
      goto LABEL_63;
    v8 = 0;
    if ( GetObjectW(v63.hbmColor, 32, &rcSrc1) )
    {
      v9 = 0;
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v9 = Error;
      if ( Error < 0 )
        goto LABEL_23;
    }
    if ( v73 == 1 && v74 == 32 )
    {
      v10 = (unsigned int)rcSrc1.right * (unsigned __int64)(unsigned int)rcSrc1.top;
      if ( v10 > 0xFFFFFFFF )
      {
        v9 = -2147024362;
      }
      else if ( is_mul_ok((unsigned int)v10, 4uLL) )
      {
        v49 = (char *)CoTaskMemAlloc(4LL * (unsigned int)v10);
        v11 = v49;
        if ( v49 )
        {
          v12 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v49);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            v11 = v49;
          }
          memset_0(v11, 0, v12);
          DC = GetDC(0LL);
          v14 = DC;
          if ( DC )
          {
            v9 = 0;
            memset(&bmi.bmiHeader.biSizeImage, 0, 24);
            bmi.bmiHeader.biWidth = rcSrc1.top;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = rcSrc1.right;
            *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
            if ( GetDIBits(DC, hbmColor, 0, rcSrc1.right, v11, &bmi, 0) )
            {
              v8 = 0;
              Error = 0;
              v15 = 0;
              if ( (int)v10 > 0 )
              {
                v16 = v11 + 3;
                do
                {
                  if ( v8 )
                    break;
                  v8 = *v16 != 0;
                  ++v15;
                  v16 += 4;
                }
                while ( v15 < (int)v10 );
              }
            }
            else
            {
              v9 = -2147467259;
              Error = -2147467259;
            }
            ReleaseDC(0LL, v14);
          }
          else
          {
            v9 = -2147467259;
            Error = -2147467259;
          }
          CoTaskMemFree_0(v11);
          v4 = hicon;
          goto LABEL_22;
        }
        v4 = hicon;
        v9 = -2147024882;
      }
      else
      {
        v9 = -2147024362;
      }
      Error = v9;
LABEL_22:
      v6 = v50;
    }
LABEL_23:
    if ( v9 < 0 )
    {
      LastErrorPreRelease = Error;
      goto LABEL_64;
    }
    if ( v8 )
    {
      if ( GetObjectW(v63.hbmColor, 32, &v65) )
      {
        LastErrorPreRelease = 0;
      }
      else
      {
        LastErrorPreRelease = ResultFromKnownLastError();
        if ( LastErrorPreRelease < 0 )
        {
          v18 = 0;
          v19 = 0;
LABEL_28:
          if ( LastErrorPreRelease >= 0 )
          {
            if ( v18 == v19 && v6 == v18 )
            {
              ho = v63.hbmColor;
              v63.hbmColor = 0LL;
              goto LABEL_32;
            }
            LastErrorPreRelease = _ScaleBitmap(v63.hbmColor, v6, (HBITMAP *)&ho);
          }
LABEL_64:
          if ( v63.hbmColor )
            DeleteObject(v63.hbmColor);
LABEL_32:
          DeleteObject(v63.hbmMask);
          if ( LastErrorPreRelease >= 0 )
          {
            if ( v6 > (int)a2 )
            {
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v55);
              v43 = TileBitmapHelpers::BitmapScale(
                      (HBITMAP)ho,
                      a2,
                      (struct tagSIZE)3LL,
                      (enum WICBitmapInterpolationMode)&v56,
                      lpvBits);
              LastErrorPreRelease = v43;
              if ( v43 >= 0 )
              {
LABEL_49:
                ppv = 0LL;
                v32 = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, &ppv);
                LastErrorPreRelease = v32;
                if ( v32 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0xDA,
                    (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
                    (const char *)(unsigned int)v32);
                }
                else
                {
                  v33 = v56;
                  v56 = 0LL;
                  v34 = (*(__int64 (__fastcall **)(LPVOID, HGDIOBJ, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v33, 2LL);
                  LastErrorPreRelease = v34;
                  if ( v34 < 0 )
                  {
                    v44 = 221LL;
                  }
                  else
                  {
                    v34 = TileBitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(
                            (struct ISharedBitmapVtbl *)ppv,
                            v68,
                            v35);
                    LastErrorPreRelease = v34;
                    if ( v34 >= 0 )
                      goto LABEL_52;
                    v44 = 222LL;
                  }
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)v44,
                    (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
                    (const char *)(unsigned int)v34);
                }
LABEL_52:
                v36 = ppv;
                if ( ppv )
                {
                  ppv = 0LL;
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v36 + 16LL))(v36);
                }
                goto LABEL_54;
              }
              v41 = (unsigned int)v43;
              v42 = 214LL;
              goto LABEL_96;
            }
            v20 = HIDWORD(ppvBits);
            bmi.bmiHeader.biYPelsPerMeter = 0;
            *(_QWORD *)&bmi.bmiHeader.biClrUsed = 0LL;
            bmi.bmiColors[0] = 0;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = -HIDWORD(ppvBits);
            v21 = (_DWORD)a2 * HIDWORD(ppvBits);
            bmi.bmiHeader.biWidth = (int)a2;
            *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
            ppvBits = 0LL;
            *(_QWORD *)&bmi.bmiHeader.biSizeImage = (unsigned int)(4 * v21);
            v22 = v56;
            v23 = CreateDIBSection(0LL, &bmi, 0, &ppvBits, 0LL, 0);
            if ( v23 != v56 )
            {
              v22 = v23;
              v56 = v23;
            }
            if ( !v22 )
            {
              LastErrorPreRelease = -2147418113;
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xCE,
                (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
                (const char *)0x8000FFFFLL);
              goto LABEL_54;
            }
            rcSrc1.right = (int)a2;
            rcSrc1.bottom = v20;
            LastErrorPreRelease = -2147024809;
            v24 = ((int)a2 - v6) / 2;
            *(_QWORD *)&rcSrc1.left = 0LL;
            rcDst.left = v24;
            v25 = (v20 - v50) / 2;
            rcDst.right = v24 + v50;
            ha = ho;
            rcDst.top = v25;
            rcDst.bottom = v50 + v25;
            if ( !IntersectRect(&rcDst, &rcSrc1, &rcDst) )
            {
LABEL_93:
              v41 = (unsigned int)LastErrorPreRelease;
              v42 = 209LL;
LABEL_96:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)v42,
                (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
                (const char *)v41);
LABEL_54:
              v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
              if ( ho )
              {
                if ( !DeleteObject(ho) )
                {
                  LastError = GetLastError();
                  if ( LastError > 0 )
                    LastError = (unsigned __int16)LastError | 0x80070000;
                  RaiseException(LastError, 1u, 0, 0LL);
                  JUMPOUT(0x18016F4E9LL);
                }
                ho = 0LL;
              }
              goto LABEL_57;
            }
            y1 = rcDst.top - v25;
            *(_QWORD *)&v63.yHotspot = 0LL;
            v27 = rcDst.left - v24;
            v63.hbmMask = 0LL;
            v28 = rcDst.bottom - v25;
            v51 = v27 + rcDst.right - rcDst.left;
            *(_QWORD *)&v63.fIcon = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
            v29 = GetDC(0LL);
            *(_QWORD *)&v63.yHotspot = v29;
            if ( !v29 )
            {
              v38 = ResultFromKnownLastError();
              if ( v38 < 0 )
              {
                LastErrorPreRelease = v38;
                goto LABEL_48;
              }
              v29 = *(HDC *)&v63.yHotspot;
            }
            hdc = 0LL;
            v65 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
            hdc = CreateCompatibleDC(v29);
            if ( hdc || (v39 = ResultFromKnownLastError(), v39 >= 0) )
            {
              v59 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
              CompatibleDC = 0LL;
              CompatibleDC = CreateCompatibleDC(*(HDC *)&v63.yHotspot);
              if ( CompatibleDC || (v40 = ResultFromKnownLastError(), v40 >= 0) )
              {
                v30 = hdc;
                ppMalloc = (LPMALLOC)SelectObject(hdc, ha);
                hb = CompatibleDC;
                v31 = SelectObject(CompatibleDC, v22);
                if ( (_DWORD)a2 != v51 - v27 || v20 != v28 - y1 )
                  BitBlt(CompatibleDC, 0, 0, (int)a2, v20, hdc, 0, 0, 0x42u);
                if ( BitBlt(
                       CompatibleDC,
                       rcDst.left,
                       rcDst.top,
                       rcDst.right - rcDst.left,
                       rcDst.bottom - rcDst.top,
                       hdc,
                       v27,
                       y1,
                       0xCC0020u) )
                {
                  LastErrorPreRelease = 0;
                }
                else
                {
                  LastErrorPreRelease = ResultFromKnownLastError();
                }
                SelectObject(hb, v31);
                SelectObject(v30, ppMalloc);
              }
              else
              {
                LastErrorPreRelease = v40;
              }
              v59 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
              DeleteDC(CompatibleDC);
              CompatibleDC = 0LL;
              v59 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
            }
            else
            {
              LastErrorPreRelease = v39;
            }
            v65 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
            DeleteDC(hdc);
            hdc = 0LL;
            v65 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
LABEL_48:
            *(_QWORD *)&v63.fIcon = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
            ReleaseDC((HWND)v63.hbmMask, *(HDC *)&v63.yHotspot);
            if ( LastErrorPreRelease >= 0 )
              goto LABEL_49;
            goto LABEL_93;
          }
LABEL_82:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xBE,
            (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
            (const char *)(unsigned int)LastErrorPreRelease);
          goto LABEL_54;
        }
      }
      v18 = HIDWORD(v65);
      v19 = (int)hdc;
      goto LABEL_28;
    }
LABEL_63:
    LastErrorPreRelease = CreateBitmapFromIcon(v4, (__int64)&ho);
    goto LABEL_64;
  }
  LastErrorPreRelease = -2147024809;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xB9,
    (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
    (const char *)0x80070057LL);
LABEL_57:
  if ( piconinfo.hbmColor )
    DeleteObject(piconinfo.hbmColor);
  if ( piconinfo.hbmMask )
    DeleteObject(piconinfo.hbmMask);
LABEL_61:
  v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v56
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v55) )
  {
    v46 = GetLastError();
    if ( v46 > 0 )
      v46 = (unsigned __int16)v46 | 0x80070000;
    RaiseException(v46, 1u, 0, 0LL);
    JUMPOUT(0x18016F51FLL);
  }
  return (unsigned int)LastErrorPreRelease;
}

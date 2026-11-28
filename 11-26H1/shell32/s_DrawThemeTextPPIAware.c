/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1800AA4C4
 * Callers:
 *     s_OnDrawItemHelper @ 0x180229088 (s_OnDrawItemHelper.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1800AAACC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1800AB8C8 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801DE6D0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  __int64 i; // r14
  unsigned int v8; // r13d
  HDC CompatibleDC; // rcx
  signed int Error; // edi
  __int32 v11; // edi
  __int32 v12; // ebx
  HBITMAP v13; // rax
  __m128i v14; // xmm0
  int v15; // ebx
  int v16; // edi
  bool v17; // sf
  int v18; // eax
  HFONT v19; // rbx
  _WORD *v20; // rdi
  _WORD *v21; // rax
  signed int LastError; // eax
  int v24; // edx
  unsigned int v25; // r8d
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  void **v30; // [rsp+B0h] [rbp-50h] BYREF
  HBITMAP v31; // [rsp+B8h] [rbp-48h]
  void *ppvBits; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-38h]
  HDC v34; // [rsp+D0h] [rbp-30h]
  HDC v35; // [rsp+D8h] [rbp-28h]
  HGDIOBJ h; // [rsp+E0h] [rbp-20h]
  HDC v37; // [rsp+E8h] [rbp-18h]
  HGDIOBJ v38; // [rsp+F0h] [rbp-10h]
  HFONT v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+100h] [rbp+0h]
  int v41[19]; // [rsp+104h] [rbp+4h] BYREF
  int v42; // [rsp+150h] [rbp+50h]
  int v43; // [rsp+154h] [rbp+54h]
  int v44; // [rsp+158h] [rbp+58h]
  int v45; // [rsp+15Ch] [rbp+5Ch]
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  int pvParam; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v49[220]; // [rsp+1F4h] [rbp+F4h] BYREF
  __int128 v50; // [rsp+2D0h] [rbp+1D0h]
  __int128 v51; // [rsp+2E0h] [rbp+1E0h]
  __int128 v52; // [rsp+2F0h] [rbp+1F0h]
  __int128 v53; // [rsp+300h] [rbp+200h]
  _OWORD v54[14]; // [rsp+310h] [rbp+210h]

  i = a4;
  v33 = a4;
  v8 = 0;
  CompatibleDC = CreateCompatibleDC(*(HDC *)(a4 + 32));
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    CompatibleDC = 0LL;
  }
  if ( Error >= 0 )
  {
    memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
    pbmi.bmiHeader.biSize = 44;
    v11 = a6->m128i_i32[0];
    pbmi.bmiHeader.biWidth = a6->m128i_i32[2] - a6->m128i_i32[0];
    v12 = a6->m128i_i32[1];
    pbmi.bmiHeader.biHeight = v12 - a6->m128i_i32[3];
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    ppvBits = 0LL;
    v13 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
    v30 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v31 = v13;
    if ( !v13 )
    {
      Error = -2147024882;
      goto LABEL_16;
    }
    v34 = hdc;
    v37 = hdc;
    v38 = SelectObject(hdc, v13);
    v14 = *a6;
    v15 = -v12;
    v16 = -v11;
    v42 = v16 + _mm_cvtsi128_si32(*a6);
    v44 = v16 + v14.m128i_i32[2];
    v45 = v15 + v14.m128i_i32[3];
    v43 = v15 + v14.m128i_i32[1];
    memset_0(v49, 0, 0x1F4uLL);
    pvParam = 504;
    if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v40 = 72;
      memset_0(v41, 0, 0x44uLL);
      memset_0(&pFont, 0, sizeof(pFont));
      v17 = GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) < 0;
      v18 = v41[0];
      if ( v17 )
      {
        *(_OWORD *)&pFont.lfHeight = v50;
        *(_OWORD *)&pFont.lfWeight = v51;
        *(_OWORD *)&pFont.lfFaceName[2] = v52;
        *(_OWORD *)&pFont.lfFaceName[10] = v53;
        *(_OWORD *)&pFont.lfFaceName[18] = v54[0];
        *(_OWORD *)&pFont.lfFaceName[24] = *(_OWORD *)((char *)v54 + 12);
        goto LABEL_8;
      }
      goto LABEL_30;
    }
    while ( 1 )
    {
      SelectObject(v34, v38);
      v13 = v31;
LABEL_16:
      v30 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      if ( !v13
        || (unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v30) )
      {
        CompatibleDC = hdc;
        break;
      }
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v24, v25);
LABEL_30:
      v18 |= 0x40u;
      v41[0] = v18;
      if ( (int)v50 <= 0 )
      {
        if ( (int)v50 >= pFont.lfHeight )
          goto LABEL_8;
      }
      else if ( (int)v50 <= pFont.lfHeight )
      {
        goto LABEL_8;
      }
      pFont.lfHeight = v50;
LABEL_8:
      if ( (*(_BYTE *)(i + 16) & 0x20) != 0 )
      {
        pFont.lfWeight = 700;
        v41[0] = v18 | 0x40;
      }
      v19 = CreateFontIndirectW(&pFont);
      v39 = v19;
      if ( v19 )
      {
        v20 = *(_WORD **)a5;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a5);
        v29 = *(_QWORD *)(a5 + 8);
        v21 = v20;
        for ( i = v8; *v21 != (_WORD)v8; i = (unsigned int)(i + 1) )
        {
          if ( *v21 == 9 )
            break;
          ++v21;
        }
        v8 = (unsigned int)hdc;
        v35 = hdc;
        h = SelectObject(hdc, v19);
        if ( !(_DWORD)i
          || (Error = DPIToPPIHelpers::DrawThemeTextExPPI(a3, *(unsigned int *)(a5 + 60), a5 + 64, hTheme, hdc),
              Error >= 0) )
        {
          if ( (unsigned int)i >= (unsigned __int64)(v29 - 1)
            || (i = (unsigned int)(v29 - i - 1),
                Error = DPIToPPIHelpers::GetThemeTextExtentPPI(a3, *(unsigned int *)(a5 + 60), a5 + 64, hTheme, hdc),
                Error >= 0)
            && (v42 = v44,
                Error = DPIToPPIHelpers::DrawThemeTextExPPI(a3, *(unsigned int *)(a5 + 60), a5 + 64, hTheme, hdc),
                Error >= 0) )
          {
            Error = 0;
            if ( !GdiAlphaBlend(
                    *(HDC *)(v33 + 32),
                    a6->m128i_i32[0],
                    a6->m128i_i32[1],
                    a6->m128i_i32[2] - a6->m128i_i32[0],
                    a6->m128i_i32[3] - a6->m128i_i32[1],
                    hdc,
                    0,
                    0,
                    a6->m128i_i32[2] - a6->m128i_i32[0],
                    a6->m128i_i32[3] - a6->m128i_i32[1],
                    (BLENDFUNCTION)33488896) )
              Error = ResultFromKnownLastError();
          }
        }
        SelectObject(hdc, h);
        DeleteObject(v19);
      }
      else
      {
        Error = -2147467259;
      }
    }
  }
  DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}

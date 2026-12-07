/*
 * XREFs of s_DrawThemeTextPPIAware
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  __int64 i; // r14
  unsigned int v8; // r13d
  HDC CompatibleDC; // rcx
  int Error; // edi
  __int32 v11; // edi
  __int32 v12; // ebx
  HBITMAP v13; // rax
  __m128i v14; // xmm0
  int v15; // ebx
  int v16; // edi
  bool v17; // sf
  DWORD dwFlags; // eax
  HFONT v19; // rbx
  DWORD v20; // esi
  const WCHAR *v21; // rdi
  const WCHAR *v22; // rax
  signed int LastError; // eax
  __int64 v25; // rcx
  __int64 offset; // [rsp+28h] [rbp-D8h]
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  const WCHAR *v32; // [rsp+98h] [rbp-68h]
  tagRECT v33; // [rsp+A0h] [rbp-60h] BYREF
  void **v34; // [rsp+B0h] [rbp-50h] BYREF
  HBITMAP v35; // [rsp+B8h] [rbp-48h]
  void *ppvBits; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h]
  HDC v38; // [rsp+D0h] [rbp-30h]
  HDC v39; // [rsp+D8h] [rbp-28h]
  HGDIOBJ h; // [rsp+E0h] [rbp-20h]
  HDC v41; // [rsp+E8h] [rbp-18h]
  HGDIOBJ v42; // [rsp+F0h] [rbp-10h]
  HFONT v43; // [rsp+F8h] [rbp-8h]
  DTTOPTS v44; // [rsp+100h] [rbp+0h] BYREF
  tagRECT v45; // [rsp+150h] [rbp+50h] BYREF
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
  v37 = a4;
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
    v34 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v35 = v13;
    if ( !v13 )
    {
      Error = -2147024882;
      goto LABEL_17;
    }
    v38 = hdc;
    v41 = hdc;
    v42 = SelectObject(hdc, v13);
    v14 = *a6;
    v15 = -v12;
    v16 = -v11;
    v45.left = v16 + _mm_cvtsi128_si32(*a6);
    v45.right = v16 + v14.m128i_i32[2];
    v45.bottom = v15 + v14.m128i_i32[3];
    v45.top = v15 + v14.m128i_i32[1];
    memset_0(v49, 0, 0x1F4uLL);
    pvParam = 504;
    if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v44.dwSize = 72;
      memset_0(&v44.dwFlags, 0, 0x44uLL);
      memset_0(&pFont, 0, sizeof(pFont));
      v17 = GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) < 0;
      dwFlags = v44.dwFlags;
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
      goto LABEL_31;
    }
    while ( 1 )
    {
      SelectObject(v38, v42);
      v13 = v35;
LABEL_17:
      v34 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      if ( !v13
        || Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v34) )
      {
        CompatibleDC = hdc;
        break;
      }
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
LABEL_31:
      dwFlags |= 0x40u;
      v44.dwFlags = dwFlags;
      if ( (int)v50 <= 0 )
      {
        if ( (int)v50 < pFont.lfHeight )
        {
LABEL_35:
          pFont.lfHeight = v50;
        }
      }
      else if ( (int)v50 > pFont.lfHeight )
      {
        goto LABEL_35;
      }
LABEL_8:
      if ( (*(_BYTE *)(i + 16) & 0x20) != 0 )
      {
        pFont.lfWeight = 700;
        v44.dwFlags = dwFlags | 0x40;
      }
      v19 = CreateFontIndirectW(&pFont);
      v43 = v19;
      if ( v19 )
      {
        v20 = 36;
        if ( *(_DWORD *)(a5 + 72) == v8 && (*(_DWORD *)(i + 16) & 0x100) != 0 )
        {
          v20 = 1048612;
        }
        *(_QWORD *)&v33.left = *(_QWORD *)a5;
        v21 = *(const WCHAR **)&v33.left;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
        v31 = *(_QWORD *)(a5 + 8);
        v22 = v21;
        for ( i = v8; *v22 != (_WORD)v8; i = (unsigned int)(i + 1) )
        {
          if ( *v22 == 9 )
          {
            break;
          }
          ++v22;
        }
        v8 = (unsigned int)hdc;
        v39 = hdc;
        h = SelectObject(hdc, v19);
        if ( (_DWORD)i )
        {
          Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                    a3,
                    *(_DWORD *)(a5 + 60),
                    a5 + 64,
                    hTheme,
                    hdc,
                    offset,
                    a2,
                    v21,
                    i,
                    v20,
                    &v45,
                    &v44);
          if ( Error < 0 )
          {
            goto LABEL_15;
          }
          v21 = *(const WCHAR **)&v33.left;
        }
        v25 = (unsigned int)i;
        if ( (unsigned int)i >= (unsigned __int64)(v31 - 1)
          || (v33 = 0LL,
              i = (unsigned int)(v31 - i - 1),
              v32 = &v21[v25 + 1],
              Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                        a3,
                        *(_DWORD *)(a5 + 60),
                        a5 + 64,
                        hTheme,
                        hdc,
                        offset,
                        a2,
                        v32,
                        i,
                        v20,
                        (__int64)&v44,
                        &v45,
                        &v33),
              Error >= 0)
          && (v45.left = v45.right + v33.left - v33.right,
              Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                        a3,
                        *(_DWORD *)(a5 + 60),
                        a5 + 64,
                        hTheme,
                        hdc,
                        offset,
                        a2,
                        v32,
                        i,
                        v20,
                        &v45,
                        &v44),
              Error >= 0) )
        {
          Error = 0;
          a2 = 33488896;
          if ( !GdiAlphaBlend(
                  *(HDC *)(v37 + 32),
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
          {
            Error = ResultFromKnownLastError();
          }
        }
LABEL_15:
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

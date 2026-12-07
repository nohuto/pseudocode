/*
 * XREFs of s_DrawThemeTextPPIAware
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rcx
  int Error; // ebx
  __int32 v10; // edi
  __int32 v11; // ebx
  HBITMAP v12; // rax
  HDC v13; // r13
  __m128i v14; // xmm0
  int v15; // ebx
  int v16; // edi
  DWORD dwFlags; // eax
  DWORD v18; // edi
  const WCHAR *v19; // r12
  void *v20; // r9
  __int64 v21; // rbx
  WCHAR *v22; // rcx
  unsigned int v23; // r10d
  unsigned int v24; // esi
  WCHAR i; // ax
  HDC v26; // r13
  __int64 v27; // rcx
  int v28; // esi
  const WCHAR *v29; // r12
  signed int LastError; // eax
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 offseta; // [rsp+28h] [rbp-D8h]
  HDC v35; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  void *v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  tagRECT v39; // [rsp+98h] [rbp-68h] BYREF
  void **v40; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v41; // [rsp+B0h] [rbp-50h]
  void *ppvBits; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-40h]
  HGDIOBJ h; // [rsp+C8h] [rbp-38h]
  HDC v45; // [rsp+D0h] [rbp-30h]
  void *v46[2]; // [rsp+D8h] [rbp-28h] BYREF
  HGDIOBJ v47; // [rsp+E8h] [rbp-18h]
  DTTOPTS v48; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT v49; // [rsp+140h] [rbp+40h] BYREF
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW pFont; // [rsp+180h] [rbp+80h] BYREF
  int pvParam; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v53[220]; // [rsp+1E4h] [rbp+E4h] BYREF
  LOGFONTW v54; // [rsp+2C0h] [rbp+1C0h]

  v43 = a4;
  v38 = a3;
  v37 = hTheme;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
    (Microsoft::WRL::Wrappers::CompatibleDC *)&v35,
    *(HDC *)(a4 + 32));
  v8 = hdc;
  if ( hdc )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v8 = hdc;
  }
  if ( Error < 0 )
  {
    goto LABEL_45;
  }
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  v10 = a6->m128i_i32[0];
  pbmi.bmiHeader.biWidth = a6->m128i_i32[2] - a6->m128i_i32[0];
  v11 = a6->m128i_i32[1];
  pbmi.bmiHeader.biHeight = v11 - a6->m128i_i32[3];
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  ppvBits = 0LL;
  v12 = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
  v40 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v41 = v12;
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_40;
  }
  v13 = hdc;
  v45 = hdc;
  v46[1] = hdc;
  v47 = SelectObject(hdc, v12);
  v14 = *a6;
  v15 = -v11;
  v16 = -v10;
  v49.left = v16 + _mm_cvtsi128_si32(*a6);
  v49.right = v16 + v14.m128i_i32[2];
  v49.bottom = v15 + v14.m128i_i32[3];
  v49.top = v15 + v14.m128i_i32[1];
  memset_0(v53, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error >= 0 )
  {
    v48.dwSize = 72;
    memset_0(&v48.dwFlags, 0, 0x44uLL);
    memset_0(&pFont, 0, sizeof(pFont));
    if ( GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) < 0 )
    {
      pFont = v54;
      dwFlags = v48.dwFlags;
    }
    else
    {
      dwFlags = v48.dwFlags | 0x40;
      v48.dwFlags |= 0x40u;
      if ( v54.lfHeight <= 0 )
      {
        if ( v54.lfHeight >= pFont.lfHeight )
        {
          goto LABEL_17;
        }
      }
      else if ( v54.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_17;
      }
      pFont.lfHeight = v54.lfHeight;
    }
LABEL_17:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v48.dwFlags = dwFlags | 0x40;
    }
    v46[0] = CreateFontIndirectW(&pFont);
    if ( !v46[0] )
    {
      Error = -2147467259;
      goto LABEL_37;
    }
    v18 = 36;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
    {
      v18 = 1048612;
    }
    v19 = *(const WCHAR **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v21 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)&v39.left = v21;
    v22 = (WCHAR *)v19;
    v24 = v23;
    for ( i = *v19; i && i != 9; i = *v22 )
    {
      ++v22;
      ++v24;
    }
    v26 = hdc;
    h = SelectObject(hdc, v20);
    if ( v24 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                v38,
                *(_DWORD *)(a5 + 60),
                a5 + 64,
                v37,
                hdc,
                offset,
                a2,
                v19,
                v24,
                v18,
                &v49,
                &v48);
      if ( Error < 0 )
      {
LABEL_35:
        SelectObject(v26, h);
        v13 = v45;
LABEL_37:
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(v46);
        goto LABEL_38;
      }
      v21 = *(_QWORD *)&v39.left;
    }
    v27 = v24;
    if ( v24 >= (unsigned __int64)(v21 - 1)
      || (v39 = 0LL,
          v28 = v21 - v24 - 1,
          v29 = &v19[v27 + 1],
          Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                    v38,
                    *(_DWORD *)(a5 + 60),
                    a5 + 64,
                    v37,
                    hdc,
                    offset,
                    a2,
                    v29,
                    v28,
                    v18,
                    (__int64)&v48,
                    &v49,
                    &v39),
          Error >= 0)
      && (v49.left = v49.right + v39.left - v39.right,
          Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                    v38,
                    *(_DWORD *)(a5 + 60),
                    a5 + 64,
                    v37,
                    hdc,
                    offseta,
                    a2,
                    v29,
                    v28,
                    v18,
                    &v49,
                    &v48),
          Error >= 0) )
    {
      Error = 0;
      if ( !GdiAlphaBlend(
              *(HDC *)(v43 + 32),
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
    goto LABEL_35;
  }
LABEL_38:
  SelectObject(v13, v47);
  v12 = v41;
LABEL_40:
  v40 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v40) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
  }
LABEL_45:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&v35);
  return (unsigned int)Error;
}

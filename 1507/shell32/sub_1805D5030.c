/*
 * XREFs of sub_1805D5030 @ 0x1805D5030
 * Callers:
 *     sub_1805D5538 @ 0x1805D5538 (sub_1805D5538.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1805D4A88 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1805D4AF0 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1805D4BA0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1805D63E0 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805D6534 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall sub_1805D5030(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, int *a6)
{
  HDC v7; // rdx
  HDC v8; // rbx
  unsigned int v9; // esi
  signed int Error; // edi
  HBITMAP v11; // rax
  HGDIOBJ v13; // rax
  __m128i v14; // xmm0
  int v15; // r8d
  int v16; // edx
  int v17; // r8d
  HFONT v18; // rbx
  __int16 *v19; // r9
  __int16 v20; // ax
  __int16 *v21; // rcx
  __int64 v22; // rdx
  int LastError; // eax
  _BYTE v24[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  void **v30; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v31; // [rsp+B0h] [rbp-50h]
  HDC v32; // [rsp+B8h] [rbp-48h]
  HGDIOBJ v33; // [rsp+C0h] [rbp-40h]
  HGDIOBJ h; // [rsp+C8h] [rbp-38h]
  __int128 v35; // [rsp+D0h] [rbp-30h]
  HDC v36; // [rsp+E0h] [rbp-20h]
  void *ppvBits; // [rsp+E8h] [rbp-18h] BYREF
  int v38; // [rsp+F0h] [rbp-10h]
  _DWORD v39[19]; // [rsp+F4h] [rbp-Ch] BYREF
  __m128i v40; // [rsp+140h] [rbp+40h]
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  _DWORD pvParam[56]; // [rsp+180h] [rbp+80h] BYREF
  LOGFONTW lf; // [rsp+260h] [rbp+160h] BYREF

  v7 = *(HDC *)(a4 + 32);
  v28 = a1;
  v26 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v24, v7);
  v8 = hdc;
  v9 = 0;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_6;
    v8 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  pbmi.bmiHeader.biHeight = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v11 = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
  v31 = v11;
  v30 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( !v11 )
  {
    Error = -2147024882;
    goto LABEL_6;
  }
  v32 = hdc;
  v13 = SelectObject(hdc, v11);
  v15 = a6[1];
  v16 = -*a6;
  v40 = *(__m128i *)a6;
  v14 = v40;
  v40.m128i_i32[2] += v16;
  v17 = -v15;
  v40.m128i_i32[3] += v17;
  v40.m128i_i32[1] += v17;
  v33 = v13;
  v40.m128i_i32[0] = v16 + _mm_cvtsi128_si32(v14);
  memset_0(pvParam, 0, 0x1F8uLL);
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v38 = 72;
    memset_0(v39, 0, 0x44uLL);
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      v39[0] |= 0x40u;
      lf.lfWeight = 700;
    }
    v18 = CreateFontIndirectW(&lf);
    if ( !v18 )
    {
      Error = -2147467259;
      goto LABEL_27;
    }
    v29 = *a5;
    Error = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a5);
    v20 = *v19;
    v27 = a5[1];
    v21 = v19;
    while ( v20 && v20 != 9 )
    {
      ++v21;
      ++v9;
      v20 = *v21;
    }
    v36 = hdc;
    h = SelectObject(hdc, v18);
    if ( v9 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v26, *((unsigned int *)a5 + 15), a5 + 8, v28, hdc);
      if ( Error < 0 )
        goto LABEL_25;
    }
    if ( v9 < (unsigned __int64)(v27 - 1) )
    {
      v35 = 0LL;
      v27 = v29 + 2LL * v9 + 2;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v26, *((unsigned int *)a5 + 15), a5 + 8, v28, hdc);
      if ( Error < 0 )
      {
LABEL_25:
        SelectObject(v36, h);
        DeleteObject(v18);
        goto LABEL_27;
      }
      v22 = *((unsigned int *)a5 + 15);
      v40.m128i_i32[0] = v40.m128i_i32[2] + v35 - DWORD2(v35);
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v26, v22, a5 + 8, v28, hdc);
    }
    if ( Error >= 0 )
    {
      if ( GdiAlphaBlend(
             *(HDC *)(a4 + 32),
             *a6,
             a6[1],
             a6[2] - *a6,
             a6[3] - a6[1],
             hdc,
             0,
             0,
             a6[2] - *a6,
             a6[3] - a6[1],
             (BLENDFUNCTION)33488896) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    goto LABEL_25;
  }
LABEL_27:
  SelectObject(v32, v33);
  v30 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v31
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v30) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1805D5492LL);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v24);
  return (unsigned int)Error;
}

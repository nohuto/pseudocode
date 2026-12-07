/*
 * XREFs of s_OnDrawItemHelper
 * Callers:
 *     s_OnDrawItem
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?IsHighContrast@@YAHXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     floorf
 *     memset_0
 *     s_DrawGlyph
 *     s_DrawThemeTextPPIAware
 *     s_SetDwmAttributes
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_OnDrawItemHelper(HWND a1, __int64 a2, __int64 a3)
{
  int ScaleFactorForWindow; // edi
  int v7; // r12d
  const WCHAR *v8; // rdx
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // r8
  unsigned int v12; // eax
  HTHEME v13; // rdi
  HWND v14; // rax
  unsigned int PropW; // ebx
  int v16; // r9d
  int v17; // r8d
  __int64 v18; // r8
  int v19; // ebx
  LONG v20; // edi
  int v21; // r14d
  LONG v22; // esi
  HWND v23; // rsi
  HTHEME v24; // r14
  int v25; // r9d
  int v26; // r8d
  int v27; // ebx
  int v28; // eax
  int v29; // eax
  int Error; // eax
  int v31; // r9d
  int v32; // r8d
  int v33; // ebx
  int v34; // eax
  int v35; // eax
  int v36; // r14d
  int v37; // eax
  int v38; // ebx
  int v39; // ebx
  void *v40; // rbx
  int v41; // eax
  int v42; // r14d
  int v43; // edi
  int v44; // eax
  BOOL v45; // eax
  HDC v46; // rcx
  int v47; // edi
  int v48; // r9d
  int v49; // r8d
  __m128i v50; // xmm6
  int v51; // ebx
  int v52; // eax
  int v53; // r9d
  unsigned int v54; // edx
  int v55; // eax
  float v56; // xmm0_4
  char v58; // [rsp+68h] [rbp-A0h]
  int xLeft; // [rsp+6Ch] [rbp-9Ch] BYREF
  int yTop; // [rsp+70h] [rbp-98h]
  __m128i yTop_8; // [rsp+78h] [rbp-90h] BYREF
  int v62; // [rsp+88h] [rbp-80h] BYREF
  int v63; // [rsp+8Ch] [rbp-7Ch]
  int yoriginDest[2]; // [rsp+90h] [rbp-78h]
  HTHEME hTheme; // [rsp+98h] [rbp-70h]
  COLORREF pColor; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD pv[2]; // [rsp+A8h] [rbp-60h] BYREF
  HGDIOBJ h; // [rsp+C8h] [rbp-40h]
  SHSTOCKICONINFO psii; // [rsp+D8h] [rbp-30h] BYREF
  HDC v70[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v72[46]; // [rsp+318h] [rbp+210h] BYREF
  __int16 v73; // [rsp+346h] [rbp+23Eh]
  int v74; // [rsp+348h] [rbp+240h]

  *(_QWORD *)yoriginDest = a1;
  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    v7 = 2;
    if ( MonitorFromWindow(a1, 2u) )
    {
      v62 = 0;
      ScaleFactorForWindow = GetScaleFactorForWindow((__int64)a1, (__int64)&v62);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *(_BYTE *)(a3 + 68) )
        {
          v8 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v8 = L"LightMode_ImmersiveStart::Menu";
          if ( !*(_BYTE *)(a3 + 69) )
          {
            v8 = L"ImmersiveStart::Menu";
          }
        }
        hTheme = OpenThemeData(0LL, v8);
        if ( hTheme )
        {
          v10 = *(_DWORD *)(a2 + 16);
          yTop = v10;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v9);
          if ( !(unsigned int)IsHighContrast() )
          {
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), (LPARAM)hTheme, v11);
          }
          v12 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
            {
              v12 = 2;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v12, a1, *(_DWORD *)(a3 + 64));
            v12 = 6;
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
            {
              v12 = 2;
            }
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v12, a1, *(_DWORD *)(a3 + 64));
          }
          if ( (v10 & 4) != 0 )
          {
            if ( (v10 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
            {
              v7 = 4;
            }
            else
            {
              v7 = 3;
            }
          }
          else if ( (v10 & 1) == 0 || !*(_QWORD *)a3 || !**(_WORD **)a3 )
          {
            v7 = 1;
          }
          pMargins = 0LL;
          v13 = hTheme;
          if ( GetThemeMargins(hTheme, *(HDC *)(a2 + 32), 27, v7, 3602, 0LL, &pMargins) >= 0 )
          {
            *(_DWORD *)(a2 + 40) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxLeftWidth,
                                      a1,
                                      *(_DWORD *)(a3 + 64));
            *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxRightWidth,
                                      a1,
                                      *(_DWORD *)(a3 + 64));
          }
          v14 = WindowFromDC(*(HDC *)(a2 + 32));
          PropW = (unsigned int)GetPropW(v14, L"KB_FOCUS_MENU");
          if ( (unsigned int)IsHighContrast()
            || !IsThemePartDefined(v13, 26, 0)
            || !PropW
            || ((v7 - 2) & 0xFFFFFFFD) != 0 )
          {
            v16 = v7;
            v17 = 27;
          }
          else
          {
            v16 = 1;
            v17 = 26;
          }
          ScaleFactorForWindow = DrawThemeBackground(v13, *(HDC *)(a2 + 32), v17, v16, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
          {
            goto LABEL_101;
          }
          if ( *(_QWORD *)a3 && **(_WORD **)a3 )
          {
            if ( *(_DWORD *)(a3 + 24) != 2048 )
            {
              v19 = *(_DWORD *)(a2 + 40);
              v20 = *(_DWORD *)(a2 + 44);
              v21 = *(_DWORD *)(a2 + 48);
              v22 = *(_DWORD *)(a2 + 52);
              yTop_8.m128i_i32[0] = DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      0x20u,
                                      *(HWND *)yoriginDest,
                                      *(_DWORD *)(a3 + 64))
                                  + v19;
              yTop_8.m128i_i32[1] = v20;
              yTop_8.m128i_i32[2] = v21
                                  - DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      0x11u,
                                      *(HWND *)yoriginDest,
                                      *(_DWORD *)(a3 + 64));
              yTop_8.m128i_i32[3] = v22;
              v23 = *(HWND *)yoriginDest;
              v24 = hTheme;
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, v7, *(__int64 *)yoriginDest, a2, a3, &yTop_8);
              if ( ScaleFactorForWindow < 0 )
              {
                goto LABEL_101;
              }
              v63 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              if ( (yTop & 8) == 0 || *(_QWORD *)(a3 + 40) )
              {
                if ( *(_DWORD *)(a3 + 28) == -1 )
                {
                  v40 = *(void **)(a3 + 32);
                  if ( !v40 && ((yTop & 8) == 0 || (v40 = *(void **)(a3 + 40)) == 0LL) )
                  {
                    v40 = *(void **)(a3 + 48);
                    if ( !v40 )
                    {
LABEL_91:
                      if ( (*(_BYTE *)(a3 + 24) & 0x10) != 0 )
                      {
                        yTop_8 = _mm_load_si128((const __m128i *)&_xmm);
                        v47 = *(_DWORD *)(a2 + 48)
                            - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x1Cu, v23, *(_DWORD *)(a3 + 64));
                        if ( *(_DWORD *)(a3 + 60) == 1 )
                        {
                          v48 = 100;
                          v49 = v62;
                        }
                        else
                        {
                          v48 = 96;
                          v49 = *(_DWORD *)(a3 + 64);
                        }
                        v50 = *(__m128i *)Geometry::CRect::MulDiv((int *)v70, yTop_8.m128i_i32, v49, v48);
                        v51 = *(_DWORD *)(a2 + 44);
                        v52 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, v23, *(_DWORD *)(a3 + 64));
                        v53 = v63 / 2 - v52 / 2;
                        yTop_8.m128i_i32[0] = v50.m128i_i32[0] + v47;
                        yTop_8.m128i_i32[1] = v51 + v53 + v50.m128i_i32[1];
                        v50.m128i_i64[0] = _mm_srli_si128(v50, 8).m128i_u64[0];
                        yTop_8.m128i_i32[2] = v50.m128i_i32[0] + v47;
                        yTop_8.m128i_i32[3] = v51 + v53 + v50.m128i_i32[1];
                        ScaleFactorForWindow = s_DrawGlyph(
                                                 v23,
                                                 *(_DWORD *)(a3 + 64),
                                                 v24,
                                                 *(HDC *)(a2 + 32),
                                                 16,
                                                 *(_DWORD *)(a3 + 24),
                                                 v7,
                                                 (tagRECT *)&yTop_8,
                                                 *(_DWORD *)(a3 + 60));
                      }
                      goto LABEL_101;
                    }
                  }
                  memset(pv, 0, sizeof(pv));
                  ScaleFactorForWindow = -2147467259;
                  if ( !GetObjectW(v40, 32, pv) )
                  {
                    goto LABEL_101;
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                    (Microsoft::WRL::Wrappers::CompatibleDC *)&yTop_8,
                    *(HDC *)(a2 + 32));
                  if ( yTop_8.m128i_i64[1] )
                  {
                    ScaleFactorForWindow = 0;
                  }
                  else
                  {
                    ScaleFactorForWindow = ResultFromKnownLastError();
                  }
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v41 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, v23, *(_DWORD *)(a3 + 64));
                    v42 = DWORD2(pv[0]);
                    v43 = DWORD1(pv[0]);
                    v58 = 0;
                    if ( SDWORD2(pv[0]) > v41 || SDWORD1(pv[0]) > v41 )
                    {
                      yTop = *(_DWORD *)(a3 + 64);
                      xLeft = 0;
                      SHComputeDPI(0LL, &xLeft, 0LL);
                      if ( xLeft > yTop )
                      {
                        v58 = 1;
                        v43 = MulDiv(v43, yTop, xLeft);
                        v42 = MulDiv(v42, yTop, xLeft);
                      }
                    }
                    yoriginDest[0] = *(_DWORD *)(a2 + 44);
                    v44 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, v23, *(_DWORD *)(a3 + 64));
                    if ( v44 > v43 )
                    {
                      v58 = 1;
                      v44 = 2 * v44 - v43;
                    }
                    yTop = v44 / 2;
                    yoriginDest[0] += (v63 - v42) / 2;
                    pColor = 0;
                    GetThemeColor(hTheme, 27, v7, 3803, &pColor);
                    v70[0] = (HDC)yTop_8.m128i_i64[1];
                    h = SelectObject((HDC)yTop_8.m128i_i64[1], v40);
                    memset_0(v72, 0, 0x68uLL);
                    if ( GetObjectW(v40, 104, v72) == 104 && v73 == 32 && !v74 )
                    {
                      xLeft = 33488896;
                      v45 = GdiAlphaBlend(
                              *(HDC *)(a2 + 32),
                              yTop,
                              yoriginDest[0],
                              v43,
                              v42,
                              (HDC)yTop_8.m128i_i64[1],
                              0,
                              0,
                              SDWORD1(pv[0]),
                              SDWORD2(pv[0]),
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v46 = *(HDC *)(a2 + 32);
                      if ( v58 )
                      {
                        SetStretchBltMode(v46, 3);
                        v45 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                yTop,
                                yoriginDest[0],
                                v43,
                                v42,
                                (HDC)yTop_8.m128i_i64[1],
                                0,
                                0,
                                SDWORD1(pv[0]),
                                SDWORD2(pv[0]),
                                0xCC0020u);
                      }
                      else
                      {
                        v45 = BitBlt(v46, yTop, yoriginDest[0], v43, v42, (HDC)yTop_8.m128i_i64[1], 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v45 )
                    {
                      ScaleFactorForWindow = 0;
                    }
                    else
                    {
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    }
                    SelectObject(v70[0], h);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((HDC *)&yTop_8);
LABEL_89:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_90:
                    v24 = hTheme;
                    goto LABEL_91;
                  }
LABEL_101:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *(_DWORD *)(a2 + 40),
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                *(__m128i *)v70 = _mm_load_si128((const __m128i *)&_xmm);
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v31 = 100;
                  v32 = v62;
                }
                else
                {
                  v31 = 96;
                  v32 = *(_DWORD *)(a3 + 64);
                }
                *(_OWORD *)v70 = *(_OWORD *)Geometry::CRect::MulDiv(yTop_8.m128i_i32, (int *)v70, v32, v31);
                v33 = *(_DWORD *)(a2 + 44);
                v34 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, v23, *(_DWORD *)(a3 + 64));
                v35 = v63 / 2 - v34 / 2;
                v36 = v33 + v35 + HIDWORD(v70[1]);
                yTop = v33 + HIDWORD(v70[0]) + v35;
                if ( *(_DWORD *)(a3 + 60) )
                {
                  v38 = (int)v70[1];
                  xLeft = (int)v70[0];
                }
                else
                {
                  v37 = DPIToPPIHelpers::ScaleByType(0, 0x10u, v23, *(_DWORD *)(a3 + 64)) / 2;
                  xLeft = v37 + LODWORD(v70[0]);
                  v38 = v37 + LODWORD(v70[1]);
                }
                memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                psii.cbSize = 544;
                v39 = v38 - xLeft;
                if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v39 < 24) + 256, &psii) < 0 )
                {
                  goto LABEL_90;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop, psii.hIcon, v39, v36 - yTop, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_89;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                *(__m128i *)v70 = _mm_load_si128((const __m128i *)&_xmm);
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v25 = 100;
                  v26 = v62;
                }
                else
                {
                  v25 = 96;
                  v26 = *(_DWORD *)(a3 + 64);
                }
                *(_OWORD *)v70 = *(_OWORD *)Geometry::CRect::MulDiv(yTop_8.m128i_i32, (int *)v70, v26, v25);
                v27 = *(_DWORD *)(a2 + 44);
                v28 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, v23, *(_DWORD *)(a3 + 64));
                v29 = v63 / 2 - v28 / 2;
                HIDWORD(v70[1]) += v27 + v29;
                HIDWORD(v70[0]) += v27 + v29;
                yTop_8 = *(__m128i *)v70;
                Error = s_DrawGlyph(
                          v23,
                          *(_DWORD *)(a3 + 64),
                          v24,
                          *(HDC *)(a2 + 32),
                          11,
                          *(_DWORD *)(a3 + 24),
                          v7,
                          (tagRECT *)&yTop_8,
                          *(_DWORD *)(a3 + 60));
              }
              ScaleFactorForWindow = Error;
              goto LABEL_89;
            }
          }
          else if ( *(_DWORD *)(a3 + 24) != 2048 )
          {
            goto LABEL_101;
          }
          v70[0] = *(HDC *)(a2 + 40);
          v70[1] = *(HDC *)(a2 + 48);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v18);
          if ( *(_BYTE *)(a3 + 69) || (v54 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
          {
            v54 = 9;
          }
          v55 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v54, a1, *(_DWORD *)(a3 + 64));
          v56 = floorf((double)(v55 - 5) * 0.5);
          HIDWORD(v70[0]) += (int)v56;
          --HIDWORD(v70[1]);
          DrawThemeBackground(hTheme, *(HDC *)(a2 + 32), 15, v7, (LPCRECT)v70, 0LL);
          goto LABEL_101;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}

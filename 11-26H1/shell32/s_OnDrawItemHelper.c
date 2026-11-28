/*
 * XREFs of s_OnDrawItemHelper @ 0x180229088
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1800AC308 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     s_DrawThemeTextPPIAware @ 0x1800AA4C4 (s_DrawThemeTextPPIAware.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     s_DrawGlyph @ 0x180157614 (s_DrawGlyph.c)
 *     s_SetDwmAttributes @ 0x18015794C (s_SetDwmAttributes.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801579A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180157CA8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801D3504 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801DE984 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x180236F58 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     floorf @ 0x1802ABA9C (floorf.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180591398 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnDrawItemHelper(HWND hWnd, __int64 a2, __int64 a3)
{
  int ScaleFactorForWindow; // ebx
  const WCHAR *v7; // rdx
  HTHEME v8; // rsi
  __int64 v9; // r8
  int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  int v13; // edi
  char IsEmpty; // al
  int v15; // edx
  HWND v16; // rax
  unsigned int PropW; // ebx
  int v18; // r9d
  int v19; // r8d
  __int64 v20; // r8
  int v21; // ebx
  __int32 v22; // edi
  int v23; // r14d
  __int32 v24; // esi
  int v25; // r14d
  __int64 v26; // r9
  __int64 v27; // r8
  int v28; // edi
  int v29; // ebx
  int v30; // eax
  int v31; // eax
  int Error; // eax
  __int64 v33; // r9
  __int64 v34; // r8
  int v35; // edi
  int v36; // eax
  int v37; // eax
  int v38; // edi
  int v39; // edi
  void *v40; // rdi
  int v41; // eax
  int v42; // r14d
  int v43; // ebx
  int v44; // eax
  BOOL v45; // eax
  HDC v46; // rcx
  int v47; // ebx
  __int64 v48; // r9
  __int64 v49; // r8
  int v50; // ebx
  int v51; // edi
  int v52; // eax
  int v53; // eax
  unsigned int v54; // edx
  int v55; // eax
  float v56; // xmm0_4
  char v58; // [rsp+60h] [rbp-A0h]
  int xLeft; // [rsp+64h] [rbp-9Ch] BYREF
  int nNumerator; // [rsp+68h] [rbp-98h]
  int yTop; // [rsp+6Ch] [rbp-94h]
  int yoriginDest; // [rsp+70h] [rbp-90h]
  unsigned int v63; // [rsp+74h] [rbp-8Ch] BYREF
  int v64; // [rsp+78h] [rbp-88h]
  HGDIOBJ h[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v66; // [rsp+90h] [rbp-70h] BYREF
  HTHEME hTheme; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD pv[2]; // [rsp+A8h] [rbp-58h] BYREF
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC v70[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v72[46]; // [rsp+310h] [rbp+210h] BYREF
  __int16 v73; // [rsp+33Eh] [rbp+23Eh]
  int v74; // [rsp+340h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      v63 = 0;
      ScaleFactorForWindow = GetScaleFactorForWindow(hWnd, &v63);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *(_BYTE *)(a3 + 68) )
        {
          v7 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v7 = L"LightMode_ImmersiveStart::Menu";
          if ( !*(_BYTE *)(a3 + 69) )
            v7 = L"ImmersiveStart::Menu";
        }
        v8 = OpenThemeData(0LL, v7);
        hTheme = v8;
        if ( v8 )
        {
          v10 = *(_DWORD *)(a2 + 16);
          nNumerator = v10;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v9);
          if ( !(unsigned int)IsHighContrast() )
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), (LPARAM)v8);
          v11 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(a3 + 69) || (v12 = 2, (*(_BYTE *)(a3 + 56) & 4) != 0) )
              v12 = 6;
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      v12,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
              v11 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      v11,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          if ( (v10 & 4) != 0 )
          {
            if ( (v10 & 1) == 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)a3) )
            {
              v13 = 3;
            }
            else
            {
              v13 = 4;
            }
          }
          else if ( (v10 & 1) == 0
                 || (IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)a3),
                     v13 = v15,
                     IsEmpty) )
          {
            v13 = 1;
          }
          yTop = v13;
          pMargins = 0LL;
          if ( GetThemeMargins(v8, *(HDC *)(a2 + 32), 27, v13, 3602, 0LL, &pMargins) >= 0 )
          {
            *(_DWORD *)(a2 + 40) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxLeftWidth,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
            *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxRightWidth,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          v16 = WindowFromDC(*(HDC *)(a2 + 32));
          PropW = (unsigned int)GetPropW(v16, L"KB_FOCUS_MENU");
          if ( (unsigned int)IsHighContrast()
            || !IsThemePartDefined(v8, 26, 0)
            || !PropW
            || ((v13 - 2) & 0xFFFFFFFD) != 0 )
          {
            v18 = v13;
            v19 = 27;
          }
          else
          {
            v18 = 1;
            v19 = 26;
          }
          ScaleFactorForWindow = DrawThemeBackground(v8, *(HDC *)(a2 + 32), v19, v18, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_94;
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)a3) )
          {
            if ( *(_DWORD *)(a3 + 24) != 2048 )
              goto LABEL_94;
          }
          else if ( *(_DWORD *)(a3 + 24) != 2048 )
          {
            v21 = *(_DWORD *)(a2 + 40);
            v22 = *(_DWORD *)(a2 + 44);
            v23 = *(_DWORD *)(a2 + 48);
            v24 = *(_DWORD *)(a2 + 52);
            v66.m128i_i32[0] = DPIToPPIHelpers::ScaleByType(
                                 *(_DWORD *)(a3 + 60),
                                 0x20u,
                                 (__int64)hWnd,
                                 *(_DWORD *)(a3 + 64))
                             + v21;
            v66.m128i_i32[1] = v22;
            v66.m128i_i32[2] = v23
                             - DPIToPPIHelpers::ScaleByType(
                                 *(_DWORD *)(a3 + 60),
                                 0x11u,
                                 (__int64)hWnd,
                                 *(_DWORD *)(a3 + 64));
            v66.m128i_i32[3] = v24;
            v25 = yTop;
            v8 = hTheme;
            ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, (unsigned int)yTop, (__int64)hWnd, a2, a3, &v66);
            if ( ScaleFactorForWindow < 0 )
              goto LABEL_94;
            v64 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
            if ( (nNumerator & 8) != 0 && !*(_QWORD *)(a3 + 40) )
            {
              *(__m128i *)v70 = _mm_load_si128((const __m128i *)&_xmm);
              if ( *(_DWORD *)(a3 + 60) == 1 )
              {
                v26 = 100LL;
                v27 = v63;
              }
              else
              {
                v26 = 96LL;
                v27 = *(unsigned int *)(a3 + 64);
              }
              *(_OWORD *)v70 = *(_OWORD *)Geometry::CRect::MulDiv(h, v70, v27, v26);
              v28 = *(_DWORD *)(a2 + 44) + HIDWORD(v70[1]);
              v29 = *(_DWORD *)(a2 + 44) + HIDWORD(v70[0]);
              v30 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
              v31 = v64 / 2 - v30 / 2;
              HIDWORD(v70[1]) = v31 + v28;
              HIDWORD(v70[0]) = v31 + v29;
              *(_OWORD *)h = *(_OWORD *)v70;
              Error = s_DrawGlyph(
                        hWnd,
                        *(unsigned int *)(a3 + 64),
                        v8,
                        *(HDC *)(a2 + 32),
                        11,
                        *(_DWORD *)(a3 + 24),
                        yTop,
                        (tagRECT *)h,
                        *(_DWORD *)(a3 + 60));
              goto LABEL_58;
            }
            if ( *(_DWORD *)(a3 + 28) == -1 )
            {
              v40 = *(void **)(a3 + 32);
              if ( v40
                || (nNumerator & 8) != 0 && (v40 = *(void **)(a3 + 40)) != 0LL
                || (v40 = *(void **)(a3 + 48)) != 0LL )
              {
                memset(pv, 0, sizeof(pv));
                ScaleFactorForWindow = -2147467259;
                if ( !GetObjectW(v40, 32, pv) )
                  goto LABEL_94;
                Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                  (Microsoft::WRL::Wrappers::CompatibleDC *)&v66,
                  *(HDC *)(a2 + 32));
                ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&v66);
                if ( ScaleFactorForWindow >= 0 )
                {
                  v41 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                  v42 = DWORD2(pv[0]);
                  v43 = DWORD1(pv[0]);
                  v58 = 0;
                  if ( SDWORD2(pv[0]) > v41 || SDWORD1(pv[0]) > v41 )
                  {
                    nNumerator = *(_DWORD *)(a3 + 64);
                    xLeft = 0;
                    SHComputeDPI(0LL, &xLeft, 0LL);
                    if ( xLeft > nNumerator )
                    {
                      v58 = 1;
                      v43 = MulDiv(v43, nNumerator, xLeft);
                      v42 = MulDiv(v42, nNumerator, xLeft);
                    }
                  }
                  yoriginDest = *(_DWORD *)(a2 + 44);
                  v44 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                  if ( v44 > v43 )
                  {
                    v58 = 1;
                    v44 = 2 * v44 - v43;
                  }
                  nNumerator = v44 / 2;
                  yoriginDest += (v64 - v42) / 2;
                  LODWORD(hTheme) = 0;
                  GetThemeColor(v8, 27, yTop, 3803, (COLORREF *)&hTheme);
                  v70[0] = (HDC)v66.m128i_i64[1];
                  h[0] = (HGDIOBJ)v66.m128i_i64[1];
                  h[1] = SelectObject((HDC)v66.m128i_i64[1], v40);
                  memset_0(v72, 0, 0x68uLL);
                  if ( GetObjectW(v40, 104, v72) == 104 && v73 == 32 && !v74 )
                  {
                    xLeft = 33488896;
                    v45 = GdiAlphaBlend(
                            *(HDC *)(a2 + 32),
                            nNumerator,
                            yoriginDest,
                            v43,
                            v42,
                            (HDC)v66.m128i_i64[1],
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
                              nNumerator,
                              yoriginDest,
                              v43,
                              v42,
                              (HDC)v66.m128i_i64[1],
                              0,
                              0,
                              SDWORD1(pv[0]),
                              SDWORD2(pv[0]),
                              0xCC0020u);
                    }
                    else
                    {
                      v45 = BitBlt(v46, nNumerator, yoriginDest, v43, v42, (HDC)v66.m128i_i64[1], 0, 0, 0xCC0020u);
                    }
                  }
                  if ( v45 )
                    ScaleFactorForWindow = 0;
                  else
                    ScaleFactorForWindow = ResultFromKnownLastError();
                  SelectObject(v70[0], h[1]);
                  v25 = yTop;
                }
                Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v66);
                goto LABEL_83;
              }
            }
            else
            {
              *(__m128i *)v70 = _mm_load_si128((const __m128i *)&_xmm);
              if ( *(_DWORD *)(a3 + 60) == 1 )
              {
                v33 = 100LL;
                v34 = v63;
              }
              else
              {
                v33 = 96LL;
                v34 = *(unsigned int *)(a3 + 64);
              }
              *(_OWORD *)v70 = *(_OWORD *)Geometry::CRect::MulDiv(h, v70, v34, v33);
              nNumerator = *(_DWORD *)(a2 + 44);
              v35 = nNumerator + HIDWORD(v70[0]);
              yoriginDest = nNumerator + HIDWORD(v70[0]);
              v36 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
              yTop = v64 / 2 - v36 / 2 + v35;
              if ( *(_DWORD *)(a3 + 60) )
              {
                v38 = (int)v70[1];
                xLeft = (int)v70[0];
              }
              else
              {
                v37 = (int)DPIToPPIHelpers::ScaleByType(0, 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64)) / 2;
                xLeft = v37 + LODWORD(v70[0]);
                v38 = v37 + LODWORD(v70[1]);
              }
              memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
              psii.cbSize = 544;
              v39 = v38 - xLeft;
              if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v39 < 24) + 256, &psii) >= 0 )
              {
                if ( DrawIconEx(
                       *(HDC *)(a2 + 32),
                       xLeft,
                       yTop,
                       psii.hIcon,
                       v39,
                       HIDWORD(v70[1]) + nNumerator - yoriginDest,
                       0,
                       0LL,
                       3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_83;
                }
                Error = ResultFromKnownLastError();
LABEL_58:
                ScaleFactorForWindow = Error;
LABEL_83:
                if ( ScaleFactorForWindow >= 0 )
                  goto LABEL_84;
LABEL_94:
                ExcludeClipRect(
                  *(HDC *)(a2 + 32),
                  *(_DWORD *)(a2 + 40),
                  *(_DWORD *)(a2 + 44),
                  *(_DWORD *)(a2 + 48),
                  *(_DWORD *)(a2 + 52));
                CloseThemeData(v8);
                return (unsigned int)ScaleFactorForWindow;
              }
            }
LABEL_84:
            if ( (*(_BYTE *)(a3 + 24) & 0x10) != 0 )
            {
              *(__m128i *)v70 = _mm_load_si128((const __m128i *)&_xmm);
              v47 = *(_DWORD *)(a2 + 48)
                  - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x1Cu, (__int64)hWnd, *(_DWORD *)(a3 + 64));
              if ( *(_DWORD *)(a3 + 60) == 1 )
              {
                v48 = 100LL;
                v49 = v63;
              }
              else
              {
                v48 = 96LL;
                v49 = *(unsigned int *)(a3 + 64);
              }
              *(_OWORD *)v70 = *(_OWORD *)Geometry::CRect::MulDiv(h, v70, v49, v48);
              LODWORD(v70[0]) += v47;
              LODWORD(v70[1]) += v47;
              v50 = *(_DWORD *)(a2 + 44) + HIDWORD(v70[1]);
              v51 = *(_DWORD *)(a2 + 44) + HIDWORD(v70[0]);
              v52 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
              v53 = v64 / 2 - v52 / 2;
              HIDWORD(v70[1]) = v53 + v50;
              HIDWORD(v70[0]) = v53 + v51;
              *(_OWORD *)h = *(_OWORD *)v70;
              ScaleFactorForWindow = s_DrawGlyph(
                                       hWnd,
                                       *(unsigned int *)(a3 + 64),
                                       v8,
                                       *(HDC *)(a2 + 32),
                                       16,
                                       *(_DWORD *)(a3 + 24),
                                       v25,
                                       (tagRECT *)h,
                                       *(_DWORD *)(a3 + 60));
            }
            goto LABEL_94;
          }
          v70[0] = *(HDC *)(a2 + 40);
          v70[1] = *(HDC *)(a2 + 48);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v20);
          if ( *(_BYTE *)(a3 + 69) || (v54 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
            v54 = 9;
          v55 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v54, (__int64)hWnd, *(_DWORD *)(a3 + 64));
          v56 = floorf((double)(v55 - 5) * 0.5);
          HIDWORD(v70[0]) += (int)v56;
          --HIDWORD(v70[1]);
          DrawThemeBackground(v8, *(HDC *)(a2 + 32), 15, v13, (LPCRECT)v70, 0LL);
          goto LABEL_94;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}

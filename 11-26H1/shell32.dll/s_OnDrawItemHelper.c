/*
 * XREFs of s_OnDrawItemHelper
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     floorf
 *     memset_0
 *     ResultFromKnownLastError
 *     s_DrawGlyph
 *     s_DrawThemeTextPPIAware
 *     s_SetDwmAttributes
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnDrawItemHelper(HWND hWnd, __int64 a2, __int64 a3)
{
  int ScaleFactorForWindow; // ebx
  const WCHAR *v7; // rdx
  HTHEME v8; // rsi
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // r8
  int v12; // ebx
  int v13; // edx
  int v14; // edi
  char IsEmpty; // al
  int v16; // edx
  HWND v17; // rax
  unsigned int PropW; // ebx
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // r8
  int v22; // ebx
  __int32 v23; // edi
  int v24; // r14d
  __int32 v25; // esi
  int v26; // r14d
  int v27; // r9d
  int v28; // r8d
  int v29; // edi
  int v30; // ebx
  int v31; // eax
  int v32; // eax
  int Error; // eax
  int v34; // r9d
  int v35; // r8d
  int v36; // edi
  int v37; // eax
  int v38; // eax
  int v39; // edi
  int v40; // edi
  void *v41; // rdi
  int v42; // eax
  int v43; // r14d
  int v44; // ebx
  int v45; // eax
  BOOL v46; // eax
  HDC v47; // rcx
  int v48; // ebx
  int v49; // r9d
  int v50; // r8d
  int v51; // ebx
  int v52; // edi
  int v53; // eax
  int v54; // eax
  int v55; // edx
  int v56; // eax
  float v57; // xmm0_4
  char v59; // [rsp+60h] [rbp-A0h]
  int xLeft; // [rsp+64h] [rbp-9Ch] BYREF
  int nNumerator; // [rsp+68h] [rbp-98h]
  int yTop; // [rsp+6Ch] [rbp-94h]
  int yoriginDest; // [rsp+70h] [rbp-90h]
  int v64; // [rsp+74h] [rbp-8Ch] BYREF
  int v65; // [rsp+78h] [rbp-88h]
  HGDIOBJ h[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v67; // [rsp+90h] [rbp-70h] BYREF
  HTHEME hTheme; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD pv[2]; // [rsp+A8h] [rbp-58h] BYREF
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC v71[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v73[46]; // [rsp+310h] [rbp+210h] BYREF
  __int16 v74; // [rsp+33Eh] [rbp+23Eh]
  int v75; // [rsp+340h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      v64 = 0;
      ScaleFactorForWindow = GetScaleFactorForWindow((__int64)hWnd, (__int64)&v64);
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
          {
            v7 = L"ImmersiveStart::Menu";
          }
        }
        v8 = OpenThemeData(0LL, v7);
        hTheme = v8;
        if ( v8 )
        {
          v10 = *(_DWORD *)(a2 + 16);
          nNumerator = v10;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v9);
          if ( !(unsigned int)IsHighContrast() )
          {
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), (LPARAM)v8, v11);
          }
          v12 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(a3 + 69) || (v13 = 2, (*(_BYTE *)(a3 + 56) & 4) != 0) )
            {
              v13 = 6;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v13, hWnd, *(_DWORD *)(a3 + 64));
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
            {
              v12 = 2;
            }
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v12, hWnd, *(_DWORD *)(a3 + 64));
          }
          if ( (v10 & 4) != 0 )
          {
            if ( (v10 & 1) == 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)a3) )
            {
              v14 = 3;
            }
            else
            {
              v14 = 4;
            }
          }
          else if ( (v10 & 1) == 0
                 || (IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)a3),
                     v14 = v16,
                     IsEmpty) )
          {
            v14 = 1;
          }
          yTop = v14;
          pMargins = 0LL;
          if ( GetThemeMargins(v8, *(HDC *)(a2 + 32), 27, v14, 3602, 0LL, &pMargins) >= 0 )
          {
            *(_DWORD *)(a2 + 40) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxLeftWidth,
                                      hWnd,
                                      *(_DWORD *)(a3 + 64));
            *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxRightWidth,
                                      hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          v17 = WindowFromDC(*(HDC *)(a2 + 32));
          PropW = (unsigned int)GetPropW(v17, L"KB_FOCUS_MENU");
          if ( (unsigned int)IsHighContrast()
            || !IsThemePartDefined(v8, 26, 0)
            || !PropW
            || ((v14 - 2) & 0xFFFFFFFD) != 0 )
          {
            v19 = v14;
            v20 = 27;
          }
          else
          {
            v19 = 1;
            v20 = 26;
          }
          ScaleFactorForWindow = DrawThemeBackground(v8, *(HDC *)(a2 + 32), v20, v19, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
          {
            goto LABEL_94;
          }
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)a3) )
          {
            if ( *(_DWORD *)(a3 + 24) != 2048 )
            {
              goto LABEL_94;
            }
          }
          else if ( *(_DWORD *)(a3 + 24) != 2048 )
          {
            v22 = *(_DWORD *)(a2 + 40);
            v23 = *(_DWORD *)(a2 + 44);
            v24 = *(_DWORD *)(a2 + 48);
            v25 = *(_DWORD *)(a2 + 52);
            v67.m128i_i32[0] = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 32, hWnd, *(_DWORD *)(a3 + 64)) + v22;
            v67.m128i_i32[1] = v23;
            v67.m128i_i32[2] = v24 - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 17, hWnd, *(_DWORD *)(a3 + 64));
            v67.m128i_i32[3] = v25;
            v26 = yTop;
            v8 = hTheme;
            ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, yTop, (__int64)hWnd, a2, a3, &v67);
            if ( ScaleFactorForWindow < 0 )
            {
              goto LABEL_94;
            }
            v65 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
            if ( (nNumerator & 8) != 0 && !*(_QWORD *)(a3 + 40) )
            {
              *(__m128i *)v71 = _mm_load_si128((const __m128i *)&_xmm);
              if ( *(_DWORD *)(a3 + 60) == 1 )
              {
                v27 = 100;
                v28 = v64;
              }
              else
              {
                v27 = 96;
                v28 = *(_DWORD *)(a3 + 64);
              }
              *(_OWORD *)v71 = *(_OWORD *)Geometry::CRect::MulDiv((int *)h, (int *)v71, v28, v27);
              v29 = *(_DWORD *)(a2 + 44) + HIDWORD(v71[1]);
              v30 = *(_DWORD *)(a2 + 44) + HIDWORD(v71[0]);
              v31 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
              v32 = v65 / 2 - v31 / 2;
              HIDWORD(v71[1]) = v32 + v29;
              HIDWORD(v71[0]) = v32 + v30;
              *(_OWORD *)h = *(_OWORD *)v71;
              Error = s_DrawGlyph(
                        hWnd,
                        *(_DWORD *)(a3 + 64),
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
              v41 = *(void **)(a3 + 32);
              if ( v41
                || (nNumerator & 8) != 0 && (v41 = *(void **)(a3 + 40)) != 0LL
                || (v41 = *(void **)(a3 + 48)) != 0LL )
              {
                memset(pv, 0, sizeof(pv));
                ScaleFactorForWindow = -2147467259;
                if ( !GetObjectW(v41, 32, pv) )
                {
                  goto LABEL_94;
                }
                Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                  (Microsoft::WRL::Wrappers::CompatibleDC *)&v67,
                  *(HDC *)(a2 + 32));
                ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&v67);
                if ( ScaleFactorForWindow >= 0 )
                {
                  v42 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
                  v43 = DWORD2(pv[0]);
                  v44 = DWORD1(pv[0]);
                  v59 = 0;
                  if ( SDWORD2(pv[0]) > v42 || SDWORD1(pv[0]) > v42 )
                  {
                    nNumerator = *(_DWORD *)(a3 + 64);
                    xLeft = 0;
                    SHComputeDPI(0LL, &xLeft, 0LL);
                    if ( xLeft > nNumerator )
                    {
                      v59 = 1;
                      v44 = MulDiv(v44, nNumerator, xLeft);
                      v43 = MulDiv(v43, nNumerator, xLeft);
                    }
                  }
                  yoriginDest = *(_DWORD *)(a2 + 44);
                  v45 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
                  if ( v45 > v44 )
                  {
                    v59 = 1;
                    v45 = 2 * v45 - v44;
                  }
                  nNumerator = v45 / 2;
                  yoriginDest += (v65 - v43) / 2;
                  LODWORD(hTheme) = 0;
                  GetThemeColor(v8, 27, yTop, 3803, (COLORREF *)&hTheme);
                  v71[0] = (HDC)v67.m128i_i64[1];
                  h[0] = (HGDIOBJ)v67.m128i_i64[1];
                  h[1] = SelectObject((HDC)v67.m128i_i64[1], v41);
                  memset_0(v73, 0, 0x68uLL);
                  if ( GetObjectW(v41, 104, v73) == 104 && v74 == 32 && !v75 )
                  {
                    xLeft = 33488896;
                    v46 = GdiAlphaBlend(
                            *(HDC *)(a2 + 32),
                            nNumerator,
                            yoriginDest,
                            v44,
                            v43,
                            (HDC)v67.m128i_i64[1],
                            0,
                            0,
                            SDWORD1(pv[0]),
                            SDWORD2(pv[0]),
                            (BLENDFUNCTION)33488896);
                  }
                  else
                  {
                    v47 = *(HDC *)(a2 + 32);
                    if ( v59 )
                    {
                      SetStretchBltMode(v47, 3);
                      v46 = StretchBlt(
                              *(HDC *)(a2 + 32),
                              nNumerator,
                              yoriginDest,
                              v44,
                              v43,
                              (HDC)v67.m128i_i64[1],
                              0,
                              0,
                              SDWORD1(pv[0]),
                              SDWORD2(pv[0]),
                              0xCC0020u);
                    }
                    else
                    {
                      v46 = BitBlt(v47, nNumerator, yoriginDest, v44, v43, (HDC)v67.m128i_i64[1], 0, 0, 0xCC0020u);
                    }
                  }
                  if ( v46 )
                  {
                    ScaleFactorForWindow = 0;
                  }
                  else
                  {
                    ScaleFactorForWindow = ResultFromKnownLastError();
                  }
                  SelectObject(v71[0], h[1]);
                  v26 = yTop;
                }
                Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((HDC *)&v67);
                goto LABEL_83;
              }
            }
            else
            {
              *(__m128i *)v71 = _mm_load_si128((const __m128i *)&_xmm);
              if ( *(_DWORD *)(a3 + 60) == 1 )
              {
                v34 = 100;
                v35 = v64;
              }
              else
              {
                v34 = 96;
                v35 = *(_DWORD *)(a3 + 64);
              }
              *(_OWORD *)v71 = *(_OWORD *)Geometry::CRect::MulDiv((int *)h, (int *)v71, v35, v34);
              nNumerator = *(_DWORD *)(a2 + 44);
              v36 = nNumerator + HIDWORD(v71[0]);
              yoriginDest = nNumerator + HIDWORD(v71[0]);
              v37 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
              yTop = v65 / 2 - v37 / 2 + v36;
              if ( *(_DWORD *)(a3 + 60) )
              {
                v39 = (int)v71[1];
                xLeft = (int)v71[0];
              }
              else
              {
                v38 = DPIToPPIHelpers::ScaleByType(0, 16, hWnd, *(_DWORD *)(a3 + 64)) / 2;
                xLeft = v38 + LODWORD(v71[0]);
                v39 = v38 + LODWORD(v71[1]);
              }
              memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
              psii.cbSize = 544;
              v40 = v39 - xLeft;
              if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v40 < 24) + 256, &psii) >= 0 )
              {
                if ( DrawIconEx(
                       *(HDC *)(a2 + 32),
                       xLeft,
                       yTop,
                       psii.hIcon,
                       v40,
                       HIDWORD(v71[1]) + nNumerator - yoriginDest,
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
                {
                  goto LABEL_84;
                }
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
              *(__m128i *)v71 = _mm_load_si128((const __m128i *)&_xmm);
              v48 = *(_DWORD *)(a2 + 48)
                  - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 28, hWnd, *(_DWORD *)(a3 + 64));
              if ( *(_DWORD *)(a3 + 60) == 1 )
              {
                v49 = 100;
                v50 = v64;
              }
              else
              {
                v49 = 96;
                v50 = *(_DWORD *)(a3 + 64);
              }
              *(_OWORD *)v71 = *(_OWORD *)Geometry::CRect::MulDiv((int *)h, (int *)v71, v50, v49);
              LODWORD(v71[0]) += v48;
              LODWORD(v71[1]) += v48;
              v51 = *(_DWORD *)(a2 + 44) + HIDWORD(v71[1]);
              v52 = *(_DWORD *)(a2 + 44) + HIDWORD(v71[0]);
              v53 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
              v54 = v65 / 2 - v53 / 2;
              HIDWORD(v71[1]) = v54 + v51;
              HIDWORD(v71[0]) = v54 + v52;
              *(_OWORD *)h = *(_OWORD *)v71;
              ScaleFactorForWindow = s_DrawGlyph(
                                       hWnd,
                                       *(_DWORD *)(a3 + 64),
                                       v8,
                                       *(HDC *)(a2 + 32),
                                       16,
                                       *(_DWORD *)(a3 + 24),
                                       v26,
                                       (tagRECT *)h,
                                       *(_DWORD *)(a3 + 60));
            }
            goto LABEL_94;
          }
          v71[0] = *(HDC *)(a2 + 40);
          v71[1] = *(HDC *)(a2 + 48);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v21);
          if ( *(_BYTE *)(a3 + 69) || (v55 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
          {
            v55 = 9;
          }
          v56 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v55, hWnd, *(_DWORD *)(a3 + 64));
          v57 = floorf((double)(v56 - 5) * 0.5);
          HIDWORD(v71[0]) += (int)v57;
          --HIDWORD(v71[1]);
          DrawThemeBackground(v8, *(HDC *)(a2 + 32), 15, v14, (LPCRECT)v71, 0LL);
          goto LABEL_94;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}

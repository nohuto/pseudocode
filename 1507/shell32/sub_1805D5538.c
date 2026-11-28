/*
 * XREFs of sub_1805D5538 @ 0x1805D5538
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805D4CBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B19DC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805D4240 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1805D4A88 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1805D4AF0 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1805D4C10 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     sub_1805D4DCC @ 0x1805D4DCC (sub_1805D4DCC.c)
 *     sub_1805D5030 @ 0x1805D5030 (sub_1805D5030.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805D6754 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall sub_1805D5538(HWND hwnd, __int64 a2)
{
  int ScaleFactorForWindow; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  int v6; // r12d
  unsigned int v7; // r13d
  int *v8; // rdi
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rcx
  int v12; // edi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // r12d
  bool v17; // zf
  int v18; // r8d
  int v19; // r9d
  int *v20; // rax
  __int64 v21; // r9
  __int64 v22; // rcx
  int v23; // edi
  int v24; // ebx
  int v25; // eax
  HDC v26; // r9
  COLORREF v27; // edx
  int v28; // eax
  int Error; // eax
  int v30; // r8d
  int v31; // r9d
  int *v32; // rax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // r12d
  int v36; // edi
  int v37; // eax
  int v38; // r12d
  int v39; // eax
  int v40; // edi
  int v41; // edi
  SHSTOCKICONID v42; // ecx
  UINT v43; // edx
  void *v44; // rdi
  int v45; // ebx
  int v46; // r12d
  __int64 v47; // r9
  int v48; // ebx
  __int64 v49; // rcx
  int v50; // r8d
  int v51; // ecx
  int v52; // ebx
  int v53; // r12d
  HDC v54; // rcx
  BOOL v55; // eax
  HDC v56; // rcx
  __int64 v57; // r9
  __int64 v58; // rcx
  int v59; // ebx
  int v60; // r8d
  int v61; // r9d
  int *v62; // rax
  __int64 v63; // r9
  __int64 v64; // rcx
  int v65; // ebx
  int v66; // edi
  int v67; // eax
  HDC v68; // r9
  COLORREF v69; // edx
  int v70; // eax
  __int64 v72; // r9
  int v73; // ecx
  int v74; // eax
  __int64 v75; // rcx
  int v76; // eax
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  __int16 pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v81; // [rsp+60h] [rbp-A0h]
  int xLeft; // [rsp+64h] [rbp-9Ch] BYREF
  int yoriginDest; // [rsp+68h] [rbp-98h]
  int nNumerator; // [rsp+6Ch] [rbp-94h]
  int v85; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int v87; // [rsp+90h] [rbp-70h] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  int yTop[2]; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  char pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int nNumber; // [rsp+B4h] [rbp-4Ch]
  int hSrc; // [rsp+B8h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC pRect[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v96[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v97; // [rsp+32Eh] [rbp+22Eh]
  int v98; // [rsp+330h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             (HWND)*(unsigned int *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v87);
      if ( ScaleFactorForWindow >= 0 )
      {
        hTheme = OpenThemeData(0LL, L"ImmersiveStart::Menu");
        if ( hTheme )
        {
          v6 = *(_DWORD *)(a2 + 16);
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      3LL,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      2LL,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          v7 = 4;
          if ( (v6 & 4) != 0 )
          {
            if ( (v6 & 1) == 0 || !*(_QWORD *)ContextMenuDataForItem || !**(_WORD **)ContextMenuDataForItem )
              v7 = 3;
          }
          else if ( (v6 & 1) == 0 || !*(_QWORD *)ContextMenuDataForItem || (v7 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v7 = 1;
          }
          v8 = (int *)(a2 + 40);
          ScaleFactorForWindow = DrawThemeBackground(hTheme, *(HDC *)(a2 + 32), 14, v7, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_75;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v9 = *v8;
              v10 = *((unsigned int *)ContextMenuDataForItem + 16);
              v11 = *((unsigned int *)ContextMenuDataForItem + 15);
              v12 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v13 = DPIToPPIHelpers::ScaleByType(v11, 32LL, hwnd, v10);
              v14 = *((unsigned int *)ContextMenuDataForItem + 16);
              v15 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v13 + v9;
              LODWORD(hdc[1]) = v12 - DPIToPPIHelpers::ScaleByType(v15, 17LL, hwnd, v14);
              ScaleFactorForWindow = sub_1805D5030(
                                       (__int64)hTheme,
                                       v7,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64 *)ContextMenuDataForItem,
                                       (int *)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_74;
              v85 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v16 = v6 & 8;
              if ( !v16 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v44 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v44
                    || v16 && (v44 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v44 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v44, 32, pv) )
                      goto LABEL_74;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    if ( hdc[1] || (ScaleFactorForWindow = ResultFromKnownLastError(), ScaleFactorForWindow >= 0) )
                    {
                      v45 = hSrc;
                      v46 = nNumber;
                      v81 = 0;
                      yoriginDest = hSrc;
                      if ( hSrc > v85 || nNumber > v85 )
                      {
                        nNumerator = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, &xLeft, 0LL);
                        if ( xLeft > nNumerator )
                        {
                          v81 = 1;
                          v46 = MulDiv(v46, nNumerator, xLeft);
                          v45 = MulDiv(v45, nNumerator, xLeft);
                          yoriginDest = v45;
                        }
                      }
                      v47 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v48 = *(_DWORD *)(a2 + 44) + v45;
                      v49 = *((unsigned int *)ContextMenuDataForItem + 15);
                      xLeft = *(_DWORD *)(a2 + 44);
                      v50 = DPIToPPIHelpers::ScaleByType(v49, 16LL, hwnd, v47);
                      if ( v50 > v46 )
                      {
                        v81 = 1;
                        v50 = 2 * v50 - v46;
                      }
                      v51 = (v85 - yoriginDest) / 2;
                      v52 = v51 + v48;
                      nNumerator = v50 / 2;
                      v53 = v50 / 2 + v46;
                      yoriginDest = v51 + xLeft;
                      yTop[0] = 0;
                      GetThemeColor(hTheme, 14, v7, 3803, (COLORREF *)yTop);
                      pRect[0] = hdc[1];
                      h = SelectObject(hdc[1], v44);
                      if ( GetObjectW(v44, 104, v96) == 104 && v97 == 32 && !v98 )
                      {
                        v54 = *(HDC *)(a2 + 32);
                        xLeft = 33488896;
                        v55 = GdiAlphaBlend(
                                v54,
                                nNumerator,
                                yoriginDest,
                                v53 - nNumerator,
                                v52 - yoriginDest,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v56 = *(HDC *)(a2 + 32);
                        if ( v81 )
                        {
                          SetStretchBltMode(v56, 3);
                          v55 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  nNumerator,
                                  yoriginDest,
                                  v53 - nNumerator,
                                  v52 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v55 = BitBlt(
                                  v56,
                                  nNumerator,
                                  yoriginDest,
                                  v53 - nNumerator,
                                  v52 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  0xCC0020u);
                        }
                      }
                      if ( v55 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(pRect[0], h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_68;
                }
                v17 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v17 )
                {
                  v30 = v87;
                  v31 = 100;
                }
                else
                {
                  v30 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v31 = 96;
                }
                v32 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v30, v31);
                v33 = *((unsigned int *)ContextMenuDataForItem + 16);
                v34 = *((unsigned int *)ContextMenuDataForItem + 15);
                *(_OWORD *)pRect = *(_OWORD *)v32;
                v35 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                v36 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                v37 = v85 / 2 - (int)DPIToPPIHelpers::ScaleByType(v34, 16LL, hwnd, v33) / 2;
                v38 = v37 + v35;
                *(_QWORD *)yTop = (unsigned int)(v37 + v36);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v40 = (int)pRect[1];
                  xLeft = (int)pRect[0];
                }
                else
                {
                  v39 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  xLeft = v39 + LODWORD(pRect[0]);
                  v40 = v39 + LODWORD(pRect[1]);
                }
                memset_0(&psii, 0, sizeof(psii));
                v41 = v40 - xLeft;
                v42 = *((_DWORD *)ContextMenuDataForItem + 7);
                v43 = 256;
                psii.cbSize = 544;
                if ( v41 < 24 )
                  v43 = 257;
                if ( SHGetStockIconInfo(v42, v43, &psii) < 0 )
                {
LABEL_68:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_69:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v57 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v58 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                      v59 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v58, 28LL, hwnd, v57);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v60 = v87;
                        v61 = 100;
                      }
                      else
                      {
                        v60 = *((_DWORD *)ContextMenuDataForItem + 16);
                        v61 = 96;
                      }
                      v62 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v60, v61);
                      v63 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v64 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(_OWORD *)pRect = *(_OWORD *)v62;
                      LODWORD(pRect[0]) += v59;
                      LODWORD(pRect[1]) += v59;
                      v65 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                      v66 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                      v67 = DPIToPPIHelpers::ScaleByType(v64, 16LL, hwnd, v63);
                      v68 = *(HDC *)(a2 + 32);
                      v69 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v70 = v85 / 2 - v67 / 2;
                      diFlagsa = *((_DWORD *)ContextMenuDataForItem + 15);
                      pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                      HIDWORD(pRect[1]) = v70 + v65;
                      HIDWORD(pRect[0]) = v70 + v66;
                      *(_OWORD *)hdc = *(_OWORD *)pRect;
                      ScaleFactorForWindow = sub_1805D4DCC(
                                               hwnd,
                                               v69,
                                               hTheme,
                                               v68,
                                               16,
                                               pClipRecta,
                                               v7,
                                               (tagRECT *)hdc,
                                               diFlagsa);
                    }
                  }
LABEL_74:
                  v8 = (int *)(a2 + 40);
LABEL_75:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *v8,
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop[0], psii.hIcon, v41, v38 - yTop[0], 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_69;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v17 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v17 )
                {
                  v18 = v87;
                  v19 = 100;
                }
                else
                {
                  v18 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v19 = 96;
                }
                v20 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v18, v19);
                v21 = *((unsigned int *)ContextMenuDataForItem + 16);
                v22 = *((unsigned int *)ContextMenuDataForItem + 15);
                *(_OWORD *)pRect = *(_OWORD *)v20;
                v23 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                v24 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                v25 = DPIToPPIHelpers::ScaleByType(v22, 16LL, hwnd, v21);
                v26 = *(HDC *)(a2 + 32);
                v27 = *((_DWORD *)ContextMenuDataForItem + 16);
                v28 = v85 / 2 - v25 / 2;
                diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                HIDWORD(pRect[1]) = v28 + v23;
                HIDWORD(pRect[0]) = v28 + v24;
                *(_OWORD *)hdc = *(_OWORD *)pRect;
                Error = sub_1805D4DCC(hwnd, v27, hTheme, v26, 11, pClipRect, v7, (tagRECT *)hdc, diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_68;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_75;
          }
          v72 = *((unsigned int *)ContextMenuDataForItem + 16);
          v73 = *(_DWORD *)(a2 + 44) + 1;
          LODWORD(pRect[0]) = *v8;
          v74 = *(_DWORD *)(a2 + 48);
          HIDWORD(pRect[0]) = v73;
          v75 = *((unsigned int *)ContextMenuDataForItem + 15);
          LODWORD(pRect[1]) = v74;
          HIDWORD(pRect[1]) = *(_DWORD *)(a2 + 52);
          v76 = DPIToPPIHelpers::ScaleByType(v75, 32LL, hwnd, v72);
          LODWORD(pRect[0]) += v76;
          --HIDWORD(pRect[1]);
          DrawThemeBackground(hTheme, *(HDC *)(a2 + 32), 15, v7, (LPCRECT)pRect, 0LL);
          goto LABEL_75;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}

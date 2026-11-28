/*
 * XREFs of s_OnMeasureItem @ 0x1800AB400
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1800AC308 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1800AB8C8 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1800ABACC (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180157CA8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3, unsigned int a4)
{
  signed int Error; // r15d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v9; // r14
  const WCHAR *v10; // rdx
  unsigned int v11; // edi
  HWND WindowW; // rax
  HWND v13; // rbx
  LONG WindowLongW; // eax
  HFONT v15; // rax
  HFONT v16; // rbx
  HGDIOBJ v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  double v21; // xmm0_8
  __int64 v22; // rdx
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  HDC hDC; // [rsp+90h] [rbp-70h]
  HWND hWnd; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+A0h] [rbp-60h] BYREF
  int pvParam; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v28[220]; // [rsp+104h] [rbp+4h] BYREF
  __int128 v29; // [rsp+1E0h] [rbp+E0h]
  __int128 v30; // [rsp+1F0h] [rbp+F0h]
  __int128 v31; // [rsp+200h] [rbp+100h]
  __int128 v32; // [rsp+210h] [rbp+110h]
  _OWORD v33[14]; // [rsp+220h] [rbp+120h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(unsigned int *)(a2 + 8),
                             a4);
  v9 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 68) )
    {
      v10 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v10 = L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
        v10 = L"ImmersiveStart::Menu";
    }
    hTheme = OpenThemeData(0LL, v10);
    if ( hTheme )
    {
      v11 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_18:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v9 + 6) == 2048 )
      {
        if ( *((_BYTE *)v9 + 69) || (v20 = 7LL, (*((_BYTE *)v9 + 56) & 4) != 0) )
          v20 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v9 + 15),
                                 v20,
                                 hwnd,
                                 *((unsigned int *)v9 + 16));
        goto LABEL_18;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v13 = WindowW;
      if ( !WindowW )
      {
LABEL_16:
        if ( (*((_BYTE *)v9 + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)v9 + 69) || (v22 = 2LL, (*((_BYTE *)v9 + 56) & 4) != 0) )
            v22 = 6LL;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v9 + 15),
                                    v22,
                                    hwnd,
                                    *((unsigned int *)v9 + 16));
        }
        if ( (*((_BYTE *)v9 + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)v9 + 69) || (*((_BYTE *)v9 + 56) & 4) != 0 )
            v11 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v9 + 15),
                                    v11,
                                    hwnd,
                                    *((unsigned int *)v9 + 16));
        }
        goto LABEL_18;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v13, -20, WindowLongW | 0x400000);
      hWnd = v13;
      hDC = GetDC(v13);
      if ( !hDC
        || (memset_0(v28, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_15:
        ReleaseDC(hWnd, hDC);
        goto LABEL_16;
      }
      memset_0(&lf, 0, sizeof(lf));
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        *(_OWORD *)&lf.lfHeight = v29;
        *(_OWORD *)&lf.lfWeight = v30;
        *(_OWORD *)&lf.lfFaceName[2] = v31;
        *(_OWORD *)&lf.lfFaceName[10] = v32;
        *(_OWORD *)&lf.lfFaceName[18] = v33[0];
        *(_OWORD *)&lf.lfFaceName[24] = *(_OWORD *)((char *)v33 + 12);
        goto LABEL_13;
      }
      if ( (int)v29 > 0 )
      {
        if ( (int)v29 <= lf.lfHeight )
        {
LABEL_13:
          v15 = CreateFontIndirectW(&lf);
          v16 = v15;
          if ( v15 )
          {
            v18 = SelectObject(hDC, v15);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v9);
            Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                      hwnd,
                      *((unsigned int *)v9 + 15),
                      (char *)v9 + 64,
                      hTheme,
                      hDC);
            SelectObject(hDC, v18);
            DeleteObject(v16);
            if ( Error >= 0 )
            {
              *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                       *((unsigned int *)v9 + 15),
                                       93LL,
                                       hwnd,
                                       *((unsigned int *)v9 + 16));
              if ( (*((_BYTE *)v9 + 56) & 4) != 0 )
              {
                v19 = 36LL;
              }
              else
              {
                if ( *((_BYTE *)v9 + 69) )
                  v21 = DOUBLE_24_0;
                else
                  v21 = DOUBLE_16_0;
                v19 = (unsigned int)(int)v21;
              }
              *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                       *((unsigned int *)v9 + 15),
                                       v19,
                                       hwnd,
                                       *((unsigned int *)v9 + 16));
            }
            v11 = 2;
          }
          else
          {
            Error = -2147467259;
          }
          goto LABEL_15;
        }
      }
      else if ( (int)v29 >= lf.lfHeight )
      {
        goto LABEL_13;
      }
      lf.lfHeight = v29;
      goto LABEL_13;
    }
  }
  return (unsigned int)Error;
}

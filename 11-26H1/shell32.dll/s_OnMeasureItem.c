/*
 * XREFs of s_OnMeasureItem
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  int Error; // r15d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v8; // r14
  const WCHAR *v9; // rdx
  int v10; // edi
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  HFONT v15; // rbx
  HDC v17; // rsi
  HGDIOBJ v18; // rdi
  int v19; // ebx
  int v20; // eax
  int v21; // edx
  int v22; // edx
  double v23; // xmm0_8
  int v24; // edx
  LOGFONTW *pFont; // [rsp+28h] [rbp-D8h]
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  tagRECT v27; // [rsp+78h] [rbp-88h] BYREF
  void **v28; // [rsp+88h] [rbp-78h]
  HDC hDC; // [rsp+90h] [rbp-70h]
  HWND hWnd; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+A0h] [rbp-60h] BYREF
  int pvParam; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v33[220]; // [rsp+104h] [rbp+4h] BYREF
  __int128 v34; // [rsp+1E0h] [rbp+E0h]
  __int128 v35; // [rsp+1F0h] [rbp+F0h]
  __int128 v36; // [rsp+200h] [rbp+100h]
  __int128 v37; // [rsp+210h] [rbp+110h]
  _OWORD v38[14]; // [rsp+220h] [rbp+120h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  v8 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 68) )
    {
      v9 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v9 = L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
      {
        v9 = L"ImmersiveStart::Menu";
      }
    }
    hTheme = OpenThemeData(0LL, v9);
    if ( hTheme )
    {
      v10 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_18:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v8 + 6) == 2048 )
      {
        if ( *((_BYTE *)v8 + 69) || (v22 = 7, (*((_BYTE *)v8 + 56) & 4) != 0) )
        {
          v22 = 9;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(*((_DWORD *)v8 + 15), v22, hwnd, *((_DWORD *)v8 + 16));
        goto LABEL_18;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_16:
        if ( (*((_BYTE *)v8 + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)v8 + 69) || (v24 = 2, (*((_BYTE *)v8 + 56) & 4) != 0) )
          {
            v24 = 6;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v8 + 15), v24, hwnd, *((_DWORD *)v8 + 16));
        }
        if ( (*((_BYTE *)v8 + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)v8 + 69) || (*((_BYTE *)v8 + 56) & 4) != 0 )
          {
            v10 = 6;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v8 + 15), v10, hwnd, *((_DWORD *)v8 + 16));
        }
        goto LABEL_18;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
      {
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      }
      v27 = 0LL;
      v28 = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
      hWnd = v12;
      hDC = GetDC(v12);
      if ( !hDC
        || (memset_0(v33, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_15:
        v28 = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
        ReleaseDC(hWnd, hDC);
        goto LABEL_16;
      }
      memset_0(&lf, 0, sizeof(lf));
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        *(_OWORD *)&lf.lfHeight = v34;
        *(_OWORD *)&lf.lfWeight = v35;
        *(_OWORD *)&lf.lfFaceName[2] = v36;
        *(_OWORD *)&lf.lfFaceName[10] = v37;
        *(_OWORD *)&lf.lfFaceName[18] = v38[0];
        *(_OWORD *)&lf.lfFaceName[24] = *(_OWORD *)((char *)v38 + 12);
        goto LABEL_13;
      }
      if ( (int)v34 > 0 )
      {
        if ( (int)v34 <= lf.lfHeight )
        {
LABEL_13:
          v14 = CreateFontIndirectW(&lf);
          v15 = v14;
          if ( v14 )
          {
            v17 = hDC;
            v18 = SelectObject(hDC, v14);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v8);
            Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                      (__int64)hwnd,
                      *((_DWORD *)v8 + 15),
                      (__int64)v8 + 64,
                      hTheme,
                      hDC,
                      (__int64)pFont,
                      1,
                      *(const WCHAR **)v8,
                      *((_DWORD *)v8 + 2),
                      36,
                      0LL,
                      0LL,
                      &v27);
            SelectObject(v17, v18);
            DeleteObject(v15);
            if ( Error >= 0 )
            {
              v19 = v27.bottom - v27.top;
              if ( v27.bottom - v27.top == 13 )
              {
                v19 = 12;
              }
              v20 = DPIToPPIHelpers::ScaleByType(*((_DWORD *)v8 + 15), 93, hwnd, *((_DWORD *)v8 + 16));
              *(_DWORD *)(a2 + 12) = v27.right - v27.left + v20;
              if ( (*((_BYTE *)v8 + 56) & 4) != 0 )
              {
                v21 = 36;
              }
              else
              {
                if ( *((_BYTE *)v8 + 69) )
                {
                  v23 = DOUBLE_24_0;
                }
                else
                {
                  v23 = DOUBLE_16_0;
                }
                v21 = (int)v23;
              }
              *(_DWORD *)(a2 + 16) = v19
                                   + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v8 + 15), v21, hwnd, *((_DWORD *)v8 + 16));
            }
            v10 = 2;
          }
          else
          {
            Error = -2147467259;
          }
          goto LABEL_15;
        }
      }
      else if ( (int)v34 >= lf.lfHeight )
      {
        goto LABEL_13;
      }
      lf.lfHeight = v34;
      goto LABEL_13;
    }
  }
  return (unsigned int)Error;
}

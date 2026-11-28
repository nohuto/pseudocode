/*
 * XREFs of sub_1805D5E44 @ 0x1805D5E44
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805D4CBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805D4240 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1805D4A50 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1805D4ABC (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805D6534 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805D6754 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall sub_1805D5E44(HWND hwnd, unsigned int *a2, char a3)
{
  signed int ThemeTextExtentPPI; // r13d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r14
  void *v8; // rdi
  HWND WindowW; // rax
  HWND v10; // rbx
  LONG WindowLongW; // eax
  HFONT v12; // rax
  HFONT v13; // rbx
  HDC v14; // rsi
  HGDIOBJ v15; // rdi
  double v16; // xmm0_8
  HTHEME v18; // [rsp+70h] [rbp-90h]
  _BYTE v19[8]; // [rsp+88h] [rbp-78h] BYREF
  HDC hdc; // [rsp+90h] [rbp-70h]
  _DWORD pvParam[56]; // [rsp+A0h] [rbp-60h] BYREF
  LOGFONTW lf; // [rsp+180h] [rbp+80h] BYREF

  ThemeTextExtentPPI = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(hwnd, (HWND)a2[6], a2[2]);
  if ( ContextMenuDataForItem )
  {
    v18 = OpenThemeData(0LL, L"ImmersiveStart::Menu");
    v8 = v18;
    if ( v18 )
    {
      if ( MonitorFromWindow(hwnd, 2u) )
      {
        if ( *((_DWORD *)ContextMenuDataForItem + 6) == 2048 )
        {
          a2[4] = DPIToPPIHelpers::ScaleByType(
                    *((unsigned int *)ContextMenuDataForItem + 15),
                    7LL,
                    hwnd,
                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        else
        {
          WindowW = FindWindowW(L"#32768", 0LL);
          v10 = WindowW;
          if ( WindowW )
          {
            WindowLongW = GetWindowLongW(WindowW, -20);
            if ( a3 && (WindowLongW & 0x400000) == 0 )
              SetWindowLongW(v10, -20, WindowLongW | 0x400000);
            Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v19, v10);
            if ( hdc )
            {
              memset_0(pvParam, 0, 0x1F8uLL);
              pvParam[0] = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0)
                || (ThemeTextExtentPPI = ResultFromKnownLastError(), ThemeTextExtentPPI >= 0) )
              {
                v12 = CreateFontIndirectW(&lf);
                v13 = v12;
                if ( v12 )
                {
                  v14 = hdc;
                  v15 = SelectObject(hdc, v12);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(ContextMenuDataForItem);
                  ThemeTextExtentPPI = DPIToPPIHelpers::GetThemeTextExtentPPI(
                                         hwnd,
                                         *((unsigned int *)ContextMenuDataForItem + 15),
                                         (char *)ContextMenuDataForItem + 64,
                                         v18,
                                         hdc);
                  SelectObject(v14, v15);
                  DeleteObject(v13);
                  if ( ThemeTextExtentPPI >= 0 )
                  {
                    a2[3] = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              93LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                    if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
                      v16 = DOUBLE_32_0;
                    else
                      v16 = DOUBLE_14_0;
                    a2[4] = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              (unsigned int)(int)v16,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                  }
                  v8 = v18;
                }
                else
                {
                  ThemeTextExtentPPI = -2147467259;
                }
              }
            }
            Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v19);
          }
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
            a2[4] += DPIToPPIHelpers::ScaleByType(
                       *((unsigned int *)ContextMenuDataForItem + 15),
                       3LL,
                       hwnd,
                       *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
            a2[4] += DPIToPPIHelpers::ScaleByType(
                       *((unsigned int *)ContextMenuDataForItem + 15),
                       2LL,
                       hwnd,
                       *((unsigned int *)ContextMenuDataForItem + 16));
        }
      }
      CloseThemeData(v8);
    }
  }
  return (unsigned int)ThemeTextExtentPPI;
}

/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1802307F8
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801CFBD8 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

bool __fastcall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  bool v2; // di
  DirectUI::Element *v5; // rcx
  int Width; // eax
  DirectUI::Element *v7; // rcx
  int Height; // eax
  __int64 v9; // rax
  unsigned __int8 v10; // al
  int v12; // [rsp+40h] [rbp-79h] BYREF
  const wchar_t *v13; // [rsp+48h] [rbp-71h]
  const WCHAR *v14; // [rsp+50h] [rbp-69h]
  int v15; // [rsp+58h] [rbp-61h]
  __int64 v16; // [rsp+5Ch] [rbp-5Dh]
  int v17; // [rsp+64h] [rbp-55h]
  int v18; // [rsp+68h] [rbp-51h]
  int v19; // [rsp+6Ch] [rbp-4Dh]
  __int64 v20; // [rsp+70h] [rbp-49h]
  __int64 v21; // [rsp+78h] [rbp-41h]
  HINSTANCE v22; // [rsp+80h] [rbp-39h]
  COperationStatusTileRateChart *v23; // [rsp+88h] [rbp-31h]
  __int64 v24; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v25; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 182) )
  {
    memset_0(&v25, 0, sizeof(v25));
    v25.hInstance = g_hinst;
    v25.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v25.cbSize = 80;
    v25.cbWndExtra = 8;
    v25.hbrBackground = (HBRUSH)GetStockObject(5);
    v25.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v25);
    memset_0(&v12, 0, 0x58uLL);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v14 = &pszStart;
    v12 = 88;
    v13 = L"RateChartOverlayWindow";
    v15 = 1342177280;
    v16 = 524320LL;
    v17 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v18 = Width;
    Height = DirectUI::Element::GetHeight(v7);
    v21 = 0LL;
    v19 = Height;
    v20 = *((_QWORD *)this + 3);
    v22 = g_hinst;
    v23 = this;
    v24 = 167772178LL;
    v9 = CreateWindowIndirect(&v12);
    *((_QWORD *)this + 182) = v9;
    if ( v9 )
    {
      v2 = 1;
      if ( *((_BYTE *)this + 32) && IsIconic(hWnd) )
        v2 = SetWindowPos(*((HWND *)this + 182), 0LL, 0, 0, 0, 0, 0x15u);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow(
          (COperationStatusTileRateChart *)((char *)this + 2096),
          *((HWND *)this + 182),
          1,
          3u);
        SetWindowTheme(*((HWND *)this + 182), L"Explorer", 0LL);
        v10 = ShouldAppsUseDarkMode();
        SendMessageW(*((HWND *)this + 182), 0x31Au, v10 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
      }
      if ( v2 )
      {
        COperationStatusTileRateChart::_UpdateProgressThemeState(this);
        return SetLayeredWindowAttributes(*((HWND *)this + 182), 0, 0xFFu, 2u);
      }
    }
  }
  return v2;
}

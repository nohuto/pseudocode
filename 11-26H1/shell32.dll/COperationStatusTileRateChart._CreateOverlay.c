/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  bool v2; // di
  __int64 v5; // rcx
  int Width; // eax
  __int64 v7; // rcx
  int Height; // eax
  __int64 WindowIndirect; // rax
  __int64 v10; // rcx
  unsigned __int8 v11; // al
  int v13; // [rsp+40h] [rbp-79h] BYREF
  const wchar_t *v14; // [rsp+48h] [rbp-71h]
  const WCHAR *v15; // [rsp+50h] [rbp-69h]
  int v16; // [rsp+58h] [rbp-61h]
  __int64 v17; // [rsp+5Ch] [rbp-5Dh]
  int v18; // [rsp+64h] [rbp-55h]
  int v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+6Ch] [rbp-4Dh]
  __int64 v21; // [rsp+70h] [rbp-49h]
  __int64 v22; // [rsp+78h] [rbp-41h]
  HINSTANCE v23; // [rsp+80h] [rbp-39h]
  COperationStatusTileRateChart *v24; // [rsp+88h] [rbp-31h]
  __int64 v25; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v26; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 182) )
  {
    memset_0(&v26, 0, sizeof(v26));
    v26.hInstance = g_hinst;
    v26.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v26.cbSize = 80;
    v26.cbWndExtra = 8;
    v26.hbrBackground = (HBRUSH)GetStockObject(5);
    v26.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v26);
    memset_0(&v13, 0, 0x58uLL);
    v5 = *((_QWORD *)this + 1);
    v15 = &pszStart;
    v13 = 88;
    v14 = L"RateChartOverlayWindow";
    v16 = 1342177280;
    v17 = 524320LL;
    v18 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = *((_QWORD *)this + 1);
    v19 = Width;
    Height = DirectUI::Element::GetHeight(v7);
    v22 = 0LL;
    v20 = Height;
    v21 = *((_QWORD *)this + 3);
    v23 = g_hinst;
    v24 = this;
    v25 = 167772178LL;
    WindowIndirect = CreateWindowIndirect((__int64)&v13);
    *((_QWORD *)this + 182) = WindowIndirect;
    if ( WindowIndirect )
    {
      v2 = 1;
      if ( *((_BYTE *)this + 32) && IsIconic(hWnd) )
      {
        v2 = SetWindowPos(*((HWND *)this + 182), 0LL, 0, 0, 0, 0, 0x15u);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow(
          (COperationStatusTileRateChart *)((char *)this + 2096),
          *((_QWORD *)this + 182),
          1,
          3u);
        SetWindowTheme(*((HWND *)this + 182), L"Explorer", 0LL);
        v11 = ShouldAppsUseDarkMode(v10);
        SendMessageW(*((HWND *)this + 182), 0x31Au, v11 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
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

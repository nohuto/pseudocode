/*
 * XREFs of ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x1801C90E8 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C8218 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x18015641C (-_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180156544 (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801567A0 (-_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801567F4 (-_SetStyle@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x180156A40 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x180156D20 (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x180156EB8 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x180157024 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1802307F8 (-_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802310E4 (-_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FAEF0 (-_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FB478 (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FD4CC (-_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_Initialize(COperationStatusTileRateChart *this, HWND hWnd)
{
  HWND v4; // rcx
  int v5; // eax
  COperationStatusTileRateChart *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int RefreshTimer; // eax
  HRESULT v11; // eax
  unsigned __int8 v12; // al
  int SystemFont; // eax
  int v14; // eax
  bool CanFitWaterlineCaption; // al
  HWND v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v21[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (HWND)*((_QWORD *)this + 3);
  if ( !v4 || !IsWindow(v4) )
  {
    v9 = 4720LL;
    goto LABEL_25;
  }
  v5 = COperationStatusTileRateChart::_InitializeAccessibilityHelper(this);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 4723LL;
LABEL_26:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)v8);
    return v7;
  }
  RefreshTimer = COperationStatusTileRateChart::_CreateRefreshTimer(v6);
  v7 = RefreshTimer;
  if ( RefreshTimer < 0 )
  {
    v8 = (unsigned int)RefreshTimer;
    v9 = 4726LL;
    goto LABEL_26;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow(
      (COperationStatusTileRateChart *)((char *)this + 2096),
      *((HWND *)this + 3),
      1,
      3u);
    v11 = SetWindowTheme(*((HWND *)this + 3), L"Explorer", 0LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x127B,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v11);
    v12 = ShouldAppsUseDarkMode();
    SendMessageW(*((HWND *)this + 3), 0x31Au, v12 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
  }
  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_InitializeColors(this);
  if ( !COperationStatusTileRateChart::_CreateOverlay(this, hWnd) )
  {
    v9 = 4741LL;
LABEL_25:
    v8 = 2147500037LL;
    v7 = -2147467259;
    goto LABEL_26;
  }
  SendMessageW(*((HWND *)this + 3), 0x409u, 0LL, 1LL);
  COperationStatusTileRateChart::_SetStyle(this);
  SystemFont = COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5);
  if ( SystemFont < 0 )
  {
    v7 = 0;
    v8 = (unsigned int)SystemFont;
    v9 = 4745LL;
    goto LABEL_26;
  }
  v14 = COperationStatusTileRateChart::_InitializeSmoothers(this);
  v7 = v14;
  if ( v14 < 0 )
  {
    v8 = (unsigned int)v14;
    v9 = 4748LL;
    goto LABEL_26;
  }
  CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
  v16 = (HWND)*((_QWORD *)this + 3);
  *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  v21[0] = 100;
  SHLogicalToPhysicalDPI(v16, 0LL, v21);
  COperationStatusTileRateChart::_IncreaseScale(this, 0LL);
  v17 = COperationStatusTileRateChart::_SetDataAxis(this);
  v7 = v17;
  if ( v17 < 0 )
  {
    v8 = (unsigned int)v17;
    v9 = 4755LL;
    goto LABEL_26;
  }
  v18 = COperationStatusTileRateChart::_InitializeProgressSeries(this);
  v7 = v18;
  if ( v18 < 0 )
  {
    v8 = (unsigned int)v18;
    v9 = 4758LL;
    goto LABEL_26;
  }
  v19 = COperationStatusTileRateChart::_InitializeRateSeries(this);
  v7 = v19;
  if ( v19 < 0 )
  {
    v8 = (unsigned int)v19;
    v9 = 4761LL;
    goto LABEL_26;
  }
  return (unsigned int)COperationStatusTileRateChart::_InitializeBaselineSeries(this);
}

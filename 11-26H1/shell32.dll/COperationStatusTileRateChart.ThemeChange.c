/*
 * XREFs of ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z
 */

void __fastcall COperationStatusTileRateChart::ThemeChange(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  unsigned int *v3; // rdi
  HRESULT ThemeColor; // eax
  HRESULT v5; // eax
  unsigned int BackgroundStdColor; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int ForegroundStdColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_UpdateProgressThemeState(this);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5);
  v3 = (unsigned int *)((char *)this + 200);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    ThemeColor = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3802, (COLORREF *)this + 50);
    if ( ThemeColor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4494LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    v5 = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3803, (COLORREF *)this + 51);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4495LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  else
  {
    BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*((_QWORD *)this + 1));
    v7 = ARGBColorFromEnumI(BackgroundStdColor);
    v8 = *((_QWORD *)this + 1);
    *v3 = v7 & 0xFFFFFF;
    ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v8);
    *((_DWORD *)this + 51) = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  }
  COperationStatusTileRateChart::_UpdateColors(this, *((_DWORD *)this + 515), *v3);
  COperationStatusTileRateChart::_RefreshCore((HWND *)this, *((_BYTE *)this + 2029) != 0 ? 2 : 0);
}

/*
 * XREFs of ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall COperationStatusTileRateChart::_InitializeColors(COperationStatusTileRateChart *this)
{
  COLORREF *pColor; // rdi
  HRESULT ThemeColor; // eax
  HRESULT v4; // eax
  unsigned int BackgroundStdColor; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int ForegroundStdColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pColor = (COLORREF *)((char *)this + 200);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    ThemeColor = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3802, pColor);
    if ( ThemeColor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4836LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    v4 = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3803, (COLORREF *)this + 51);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4837LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*((_QWORD *)this + 1));
    v6 = ARGBColorFromEnumI(BackgroundStdColor);
    v7 = *((_QWORD *)this + 1);
    *pColor = v6 & 0xFFFFFF;
    ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v7);
    *((_DWORD *)this + 51) = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  }
  *((_DWORD *)this + 515) = 1;
}

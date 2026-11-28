/*
 * XREFs of ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x18015641C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 */

void __fastcall COperationStatusTileRateChart::_InitializeColors(COperationStatusTileRateChart *this)
{
  COLORREF *pColor; // rdi
  HRESULT ThemeColor; // eax
  HRESULT v4; // eax
  unsigned int BackgroundStdColor; // eax
  __int64 v6; // rax
  DirectUI::Element *v7; // rcx
  unsigned int ForegroundStdColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pColor = (COLORREF *)((char *)this + 200);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    ThemeColor = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3802, pColor);
    if ( ThemeColor < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12E4,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ThemeColor);
    v4 = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3803, (COLORREF *)this + 51);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12E5,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*((DirectUI::Element **)this + 1));
    v6 = ARGBColorFromEnumI(BackgroundStdColor);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 1);
    *pColor = v6 & 0xFFFFFF;
    ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v7);
    *((_DWORD *)this + 51) = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  }
  *((_DWORD *)this + 515) = 1;
}

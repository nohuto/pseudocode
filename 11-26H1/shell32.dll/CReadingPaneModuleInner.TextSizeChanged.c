/*
 * XREFs of ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     __security_check_cookie
 *     PositionTrustButtonRelativeToCoverSheet
 *     UpdateTrustButtonMinWidthAndPadding
 */

void __fastcall CReadingPaneModuleInner::TextSizeChanged(CReadingPaneModuleInner *this, char a2)
{
  float ElementScaleFactor; // xmm6_4
  AccessibilityHelpers *v5; // rcx
  int TextScaleFactorFromRegistry; // eax
  int v7; // esi
  HWND v8; // r8
  struct tagLOGFONTW *DefaultThemeFont; // rax
  int v10; // ecx
  const struct tagLOGFONTW *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v17[104]; // [rsp+30h] [rbp-D8h] BYREF
  LOGFONTW lf; // [rsp+98h] [rbp-70h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v5);
  v7 = TextScaleFactorFromRegistry;
  if ( a2 || (float)*((int *)this + 94) != ElementScaleFactor || *((_DWORD *)this + 95) != TextScaleFactorFromRegistry )
  {
    *((_DWORD *)this + 95) = TextScaleFactorFromRegistry;
    hWnd = 0LL;
    *((_DWORD *)this + 94) = (int)ElementScaleFactor;
    if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    {
      DefaultThemeFont = AccessibilityHelpers::GetDefaultThemeFont(
                           (AccessibilityHelpers *)v17,
                           (struct tagLOGFONTW *)hWnd,
                           v8);
      *(_OWORD *)&lf.lfHeight = *(_OWORD *)&DefaultThemeFont->lfHeight;
      v10 = _mm_cvtsi128_si32(*(__m128i *)&lf.lfHeight);
      *(_OWORD *)&lf.lfWeight = *(_OWORD *)&DefaultThemeFont->lfWeight;
      *(_OWORD *)&lf.lfFaceName[2] = *(_OWORD *)&DefaultThemeFont->lfFaceName[2];
      *(_OWORD *)&lf.lfFaceName[10] = *(_OWORD *)&DefaultThemeFont->lfFaceName[10];
      *(_OWORD *)&lf.lfFaceName[18] = *(_OWORD *)&DefaultThemeFont->lfFaceName[18];
      *(_OWORD *)&lf.lfFaceName[24] = *(_OWORD *)&DefaultThemeFont->lfFaceName[24];
      if ( v10 )
      {
        lf.lfHeight = MulDiv(v10, v7, 100);
        v12 = AccessibilityHelpers::CalculateTextHeightFromFont(hWnd, &lf, v11);
        v13 = v12;
        if ( v12 > 0 )
        {
          v14 = *((_QWORD *)this + 34);
          if ( v14 )
          {
            DirectUI::Element::SetFontSize(v14, (unsigned int)v12);
          }
          v15 = *((_QWORD *)this + 36);
          if ( v15 )
          {
            DirectUI::Element::SetFontSize(v15, v13);
            UpdateTrustButtonMinWidthAndPadding(*((_QWORD *)this + 36));
            PositionTrustButtonRelativeToCoverSheet(
              *((_QWORD *)this + 35),
              *((_QWORD *)this + 34),
              *((_QWORD *)this + 36));
          }
        }
      }
    }
  }
}

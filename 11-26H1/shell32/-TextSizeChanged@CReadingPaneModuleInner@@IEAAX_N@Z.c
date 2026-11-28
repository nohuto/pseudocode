/*
 * XREFs of ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E03D0 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801A5F90 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AEC40 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1802120F0 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_180214F50.c)
 *     UpdateTrustButtonMinWidthAndPadding @ 0x180221510 (UpdateTrustButtonMinWidthAndPadding.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x18023A414 (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180240F90 (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CReadingPaneModuleInner::TextSizeChanged(DirectUI::Element **this, char a2)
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
  int v13; // ebx
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rcx
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v17[104]; // [rsp+30h] [rbp-D8h] BYREF
  LOGFONTW lf; // [rsp+98h] [rbp-70h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor((DirectUI::Element *)this);
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v5);
  v7 = TextScaleFactorFromRegistry;
  if ( a2 || (float)*((int *)this + 94) != ElementScaleFactor || *((_DWORD *)this + 95) != TextScaleFactorFromRegistry )
  {
    *((_DWORD *)this + 95) = TextScaleFactorFromRegistry;
    hWnd = 0LL;
    *((_DWORD *)this + 94) = (int)ElementScaleFactor;
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd) >= 0 )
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
          v14 = this[34];
          if ( v14 )
            DirectUI::Element::SetFontSize(v14, v12);
          v15 = this[36];
          if ( v15 )
          {
            DirectUI::Element::SetFontSize(v15, v13);
            UpdateTrustButtonMinWidthAndPadding(this[36]);
            PositionTrustButtonRelativeToCoverSheet(this[35], this[34], this[36]);
          }
        }
      }
    }
  }
}

/*
 * XREFs of ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AFC0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x1803BB610 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180211F80 (-ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802169C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180240F90 (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall CStatusBarModuleInner::ScaleTextSizeAndBarHeight(CStatusBarModuleInner *this)
{
  float ElementScaleFactor; // xmm7_4
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  HWND v5; // r8
  struct tagLOGFONTW *DefaultThemeFont; // rax
  __int128 v7; // xmm0
  int v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rdi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  const char *v15; // r9
  DirectUI::Element *v16; // rbx
  HWND v17; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[104]; // [rsp+30h] [rbp-D8h] BYREF
  struct tagLOGFONTW v19; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
  if ( *((float *)this + 87) != ElementScaleFactor || *((float *)this + 86) != v4 )
  {
    *((float *)this + 87) = ElementScaleFactor;
    *((float *)this + 86) = v4;
    v17 = 0LL;
    if ( (int)DUI_GetElementRootHWND(this, &v17) >= 0 )
    {
      DefaultThemeFont = AccessibilityHelpers::GetDefaultThemeFont(
                           (AccessibilityHelpers *)v18,
                           (struct tagLOGFONTW *)v17,
                           v5);
      *(_OWORD *)&v19.lfHeight = *(_OWORD *)&DefaultThemeFont->lfHeight;
      *(_OWORD *)&v19.lfWeight = *(_OWORD *)&DefaultThemeFont->lfWeight;
      *(_OWORD *)&v19.lfFaceName[2] = *(_OWORD *)&DefaultThemeFont->lfFaceName[2];
      *(_OWORD *)&v19.lfFaceName[10] = *(_OWORD *)&DefaultThemeFont->lfFaceName[10];
      *(_OWORD *)&v19.lfFaceName[18] = *(_OWORD *)&DefaultThemeFont->lfFaceName[18];
      v7 = *(_OWORD *)&DefaultThemeFont->lfFaceName[24];
      v8 = _mm_cvtsi128_si32(*(__m128i *)&v19.lfHeight);
      *(_OWORD *)&v19.lfFaceName[24] = v7;
      if ( v8 )
      {
        v19.lfHeight = (int)(float)((float)v8 * v4);
        CStatusBarModuleInner::ScaleBarHeight(this, v17, &v19);
        v9 = StrToID(L"PropertyFieldList");
        Descendent = DirectUI::Element::FindDescendent(this, v9);
        if ( Descendent )
          DirectUI::Element::SetFontSize(Descendent, v19.lfHeight);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
        {
          v11 = StrToID(L"StatusBarText");
          v12 = DirectUI::Element::FindDescendent(this, v11);
          v13 = StrToID(L"StatusBarLink");
          v14 = DirectUI::Element::FindDescendent(this, v13);
          v16 = v14;
          if ( !v12 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xFC,
              (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
              v15);
          if ( !v14 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xFD,
              (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
              v15);
          DirectUI::Element::SetFontSize(v12, v19.lfHeight);
          DirectUI::Element::SetFontSize(v16, v19.lfHeight);
        }
      }
    }
  }
}

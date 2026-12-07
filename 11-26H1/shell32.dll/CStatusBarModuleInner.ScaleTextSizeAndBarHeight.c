/*
 * XREFs of ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     __security_check_cookie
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
  __int64 Descendent; // rax
  unsigned __int16 v11; // ax
  __int64 v12; // rdi
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  const char *v15; // r9
  __int64 v16; // rbx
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
        v9 = StrToID((__int64)L"PropertyFieldList");
        Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
        if ( Descendent )
        {
          DirectUI::Element::SetFontSize(Descendent, (unsigned int)v19.lfHeight);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
        {
          v11 = StrToID((__int64)L"StatusBarText");
          v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
          v13 = StrToID((__int64)L"StatusBarLink");
          v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
          v16 = v14;
          if ( !v12 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              252LL,
              (__int64)"shell\\shell32\\statusbarmodule.cpp",
              v15);
          }
          if ( !v14 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              253LL,
              (__int64)"shell\\shell32\\statusbarmodule.cpp",
              v15);
          }
          DirectUI::Element::SetFontSize(v12, (unsigned int)v19.lfHeight);
          DirectUI::Element::SetFontSize(v16, (unsigned int)v19.lfHeight);
        }
      }
    }
  }
}

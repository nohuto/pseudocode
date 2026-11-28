/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1801B3CFC
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801B3BA0 (--$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1-g_szStatusBarModuleInner@@3QBGB@.c)
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801B3C94 (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180114C64 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1801B3E94 (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802169C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ @ 0x180216B60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCo.c)
 *     ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ @ 0x180242FF4 (-SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180244D90 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int inited; // ebx
  DirectUI::DUIXmlParser **Value; // rax
  DirectUI::DUIXmlParser *v6; // rcx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  CStatusBarModuleInner *v12; // rcx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  CStatusBarModuleInner *v15; // rcx

  inited = *((_DWORD *)this + 62);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread((__int64)&g_resmgrStatusBarDUI, *((_DWORD *)this + 63));
    *((_DWORD *)this + 62) = inited;
  }
  if ( inited < 0 )
    return (unsigned int)inited;
  if ( dwTlsIndex == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dwTlsIndex)) == 0LL )
    v6 = 0LL;
  else
    v6 = *Value;
  inited = DirectUI::DUIXmlParser::CreateElement(v6, L"StatusBarModule", this, 0LL, 0LL, a2);
  if ( inited < 0 )
    return (unsigned int)inited;
  v7 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v9, Descendent);
  if ( inited < 0 )
    goto LABEL_17;
  v10 = StrToID(L"ButtonList");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v12, v11);
  if ( inited >= 0 )
    CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    if ( inited >= 0 )
    {
      CStatusBarModuleInner::SetDisclaimerText(this);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
        return (unsigned int)inited;
      v13 = StrToID(L"StatusBarDisclaimer");
      v14 = DirectUI::Element::FindDescendent(this, v13);
      inited = CStatusBarModuleInner::_SetOverflowLayout(v15, v14);
      goto LABEL_16;
    }
LABEL_17:
    *a2 = 0LL;
    return (unsigned int)inited;
  }
LABEL_16:
  if ( inited < 0 )
    goto LABEL_17;
  return (unsigned int)inited;
}

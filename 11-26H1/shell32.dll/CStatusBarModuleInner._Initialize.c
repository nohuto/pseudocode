/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 */

__int64 __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int inited; // ebx
  __int64 *Value; // rax
  __int64 v6; // rcx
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
    inited = CDUIResourceManager::InitThread(
               (__int64)g_resmgrStatusBarDUI,
               *((_DWORD *)this + 63),
               *((_BYTE *)this + 256) & 2);
    *((_DWORD *)this + 62) = inited;
  }
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  if ( dwTlsIndex == -1 || (Value = (__int64 *)TlsGetValue(dwTlsIndex)) == 0LL )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *Value;
  }
  inited = DirectUI::DUIXmlParser::CreateElement(v6, (__int64)L"StatusBarModule", (__int64)this, 0LL, 0LL, (__int64)a2);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  v7 = StrToID((__int64)L"PropertyFieldList");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v7);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v9, Descendent);
  if ( inited < 0 )
  {
    goto LABEL_17;
  }
  v10 = StrToID((__int64)L"ButtonList");
  v11 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v10);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v12, v11);
  if ( inited >= 0 )
  {
    CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    if ( inited >= 0 )
    {
      CStatusBarModuleInner::SetDisclaimerText(this);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
      {
        return (unsigned int)inited;
      }
      v13 = StrToID((__int64)L"StatusBarDisclaimer");
      v14 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v13);
      inited = CStatusBarModuleInner::_SetOverflowLayout(v15, v14);
      goto LABEL_16;
    }
LABEL_17:
    *a2 = 0LL;
    return (unsigned int)inited;
  }
LABEL_16:
  if ( inited < 0 )
  {
    goto LABEL_17;
  }
  return (unsigned int)inited;
}

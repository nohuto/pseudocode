/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x180091BE8 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18017B4F0 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802169C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180244D90 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x1803BA4B8 (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z @ 0x1803BA618 (--0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z.c)
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z @ 0x1803BB594 (-LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x1803BBBB0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803BBC90 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803BC20C (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Event *v2; // rsi
  CStatusBarModuleInner *v3; // r14
  char *v4; // r15
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rcx
  unsigned __int16 v12; // bx
  unsigned __int16 ID; // bx
  __int64 v14; // rax
  unsigned __int16 v15; // bx
  const char *v16; // r9
  enum DEVICE_SCALE_FACTOR v17; // edx
  struct DirectUI::Event *v18; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-60h] BYREF
  CStatusBarModuleInner *v20; // [rsp+40h] [rbp-58h]
  _BYTE v21[32]; // [rsp+48h] [rbp-50h] BYREF
  struct DirectUI::DUIXmlParser *v22; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v20 = this;
  v18 = a2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (char *)a2 + 8;
    if ( *((_UNKNOWN **)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v5 = *((_QWORD *)a2 + 5);
      v6 = *((_DWORD *)a2 + 8);
      v7 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent(v3, v7, v6, v5);
      goto LABEL_16;
    }
    v22 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
    if ( !(unsigned __int8)operator==(v4, &v22) || *((_BYTE *)v3 + 329) )
    {
      v22 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
      if ( (unsigned __int8)operator==(v4, &v22) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)v2);
        if ( ID == (unsigned __int16)StrToID(L"PropertyButton") )
        {
          v14 = element_cast<CPropertyButton>(*(_QWORD *)v2);
          CStatusBarModuleInner::_InvokeVerb(v3, *(const unsigned __int16 **)(v14 + 208));
          v10 = 8278LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      *((_BYTE *)v2 + 16) = 1;
      v8 = (DirectUI::Element *)*((_QWORD *)v2 + 5);
      if ( v8 )
      {
        v9 = DirectUI::Element::GetID(v8);
        if ( v9 == (unsigned __int16)StrToID(L"ViewMode_Details") )
        {
          CStatusBarModuleInner::_SetViewMode(v3, FVM_DETAILS, 16);
          v10 = 8276LL;
LABEL_15:
          WinSqmIncrementDWORD(0LL, v10, 1LL);
          goto LABEL_16;
        }
      }
      v11 = (DirectUI::Element *)*((_QWORD *)v2 + 5);
      if ( v11 )
      {
        v12 = DirectUI::Element::GetID(v11);
        if ( v12 == (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
        {
          CStatusBarModuleInner::_SetViewMode(v3, FVM_THUMBNAIL, 96);
          v10 = 8277LL;
          goto LABEL_15;
        }
      }
    }
LABEL_16:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
    {
      v22 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
      if ( (unsigned __int8)operator==(v4, &v22) )
      {
        v15 = DirectUI::Element::GetID(*(DirectUI::Element **)v2);
        if ( v15 == (unsigned __int16)StrToID(L"StatusBarLink") )
        {
          try
          {
            winrt::param::hstring::hstring(
              (winrt::param::hstring *)v21,
              L"feedback-hub:?contextid=1421&tabid=2&newFeedback=true");
            winrt::Windows::Foundation::Uri::Uri(
              (winrt::Windows::Foundation::Uri *)&v22,
              (const struct winrt::param::hstring *)v21);
            winrt::Windows::System::Launcher::LaunchUriAsync((const struct winrt::Windows::Foundation::Uri *)v19);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v19);
            *((_BYTE *)v2 + 16) = 1;
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x3C6,
              (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
              v16);
            v3 = v20;
            v2 = v18;
            goto LABEL_28;
          }
        }
      }
    }
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 5) != 4 )
    goto LABEL_28;
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)((__int64 (__fastcall *)(struct DirectUI::Event **))DirectUI::HWNDElement::ThemeChange)(&v18) )
  {
    v22 = 0LL;
    if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrStatusBarDUI, v17, &v22) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(v22, v3);
      CStatusBarModuleInner::UpdateThemeOnViewIcons(v3);
      CStatusBarModuleInner::ScaleTextSizeAndBarHeight(v3);
      *((_BYTE *)v2 + 16) = 1;
    }
  }
  else
  {
    v18 = (struct DirectUI::Event *)DirectUI::HWNDElement::WindowDpiChanged;
    if ( (unsigned __int8)operator==((char *)v2 + 8, &v18) )
    {
      CStatusBarModuleInner::UpdateThemeOnViewIcons(v3);
    }
    else if ( *((_UNKNOWN **)v2 + 1) != CHWNDView::TextSizeChangedId )
    {
      goto LABEL_28;
    }
    CStatusBarModuleInner::ScaleTextSizeAndBarHeight(v3);
  }
LABEL_28:
  if ( !*((_BYTE *)v2 + 16) )
    DirectUI::Element::OnEvent(v3, v2);
}

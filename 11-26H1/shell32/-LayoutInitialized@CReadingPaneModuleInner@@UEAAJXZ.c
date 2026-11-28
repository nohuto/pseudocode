/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E03D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E0644 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x1801A915C (-_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x1802410A0 (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleInner *v2; // rsi
  DirectUI::Element *Root; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (CReadingPaneModuleInner *)((char *)this - 232);
    Root = DirectUI::Element::GetRoot((CReadingPaneModuleInner *)((char *)this - 232));
    v4 = StrToID(L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *((_QWORD *)this + 6) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 6), Buffer);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 6), 1);
      *((_QWORD *)this + 11) = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_Transition");
      v6 = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_NoSel");
      *((_QWORD *)this + 5) = v6;
      DirectUI::Element::SetAccessible(v6, 1);
      DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 5), 41);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
      {
        DirectUI::Element::SetContentAlign(*((DirectUI::Element **)this + 5), 12);
        if ( !*((_BYTE *)this + 152) )
        {
          DirectUI::Element::AddListener(
            *((DirectUI::Element **)this + 6),
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
          *((_BYTE *)this + 152) = 1;
        }
        CReadingPaneModuleInner::_EnsureTrustButton(v2);
        *((_BYTE *)this + 96) = 0;
        CReadingPaneModuleInner::TextSizeChanged(v2, 1);
      }
    }
    CReadingPaneModuleInner::_Update(v2);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 4), 1, *((_BYTE *)this + 96));
  }
  return 0LL;
}

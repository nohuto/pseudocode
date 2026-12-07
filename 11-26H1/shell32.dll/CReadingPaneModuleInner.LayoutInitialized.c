/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleInner *v2; // rsi
  __int64 Root; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rax
  __int64 v8; // rdx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (CReadingPaneModuleInner *)((char *)this - 232);
    Root = DirectUI::Element::GetRoot((__int64)this - 232);
    v4 = StrToID((__int64)L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *((_QWORD *)this + 6) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((_QWORD *)this + 6), (__int64)Buffer);
      LOBYTE(v6) = 1;
      DirectUI::Element::SetAccessible(*((_QWORD *)this + 6), v6);
      *((_QWORD *)this + 11) = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_Transition");
      v7 = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_NoSel");
      LOBYTE(v8) = 1;
      *((_QWORD *)this + 5) = v7;
      DirectUI::Element::SetAccessible((__int64)v7, v8);
      DirectUI::Element::SetAccRole(*((_QWORD *)this + 5), 41LL);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
      {
        DirectUI::Element::SetContentAlign(*((_QWORD *)this + 5), 12LL);
        if ( !*((_BYTE *)this + 152) )
        {
          DirectUI::Element::AddListener(
            *((_QWORD *)this + 6),
            ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64));
          *((_BYTE *)this + 152) = 1;
        }
        CReadingPaneModuleInner::_EnsureTrustButton(v2);
        *((_BYTE *)this + 96) = 0;
        CReadingPaneModuleInner::TextSizeChanged(v2, 1);
      }
    }
    CReadingPaneModuleInner::_Update((IUnknown **)v2);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 4), 1, *((_BYTE *)this + 96));
  }
  return 0LL;
}

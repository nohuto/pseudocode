/*
 * XREFs of _lambda_808368040b0a38c5324cc6b8b7c5b108_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___::Invoke
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_808368040b0a38c5324cc6b8b7c5b108_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  char v3; // si
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
         a1 + 2,
         &v5);
  v3 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v2, a1);
  if ( v5 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v5);
  }
  if ( v3 )
  {
    v4 = (void (__fastcall ***)(_QWORD, void *, __int64 *))a1[1];
    v5 = 0LL;
    if ( v4 )
    {
      (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v5);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
      a1 + 2,
      &v5);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
  }
}

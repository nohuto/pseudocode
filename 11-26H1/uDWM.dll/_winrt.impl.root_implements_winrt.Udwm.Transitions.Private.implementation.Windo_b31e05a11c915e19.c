/*
 * XREFs of _winrt::impl::root_implements_winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition_winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition_::get_weak_winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition__::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::root_implements_winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition_winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition_::get_weak_winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 88));
  }
}

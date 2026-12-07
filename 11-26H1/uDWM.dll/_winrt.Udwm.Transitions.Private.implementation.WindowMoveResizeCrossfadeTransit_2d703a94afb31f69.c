/*
 * XREFs of _winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::CaptureVisuals_::_2_::_lambda_1_::operator()
 * Callers:
 *     wil::details::lambda_call__winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::CaptureVisuals_::_2_::_lambda_1___::_lambda_call__winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::CaptureVisuals_::_2_::_lambda_1___
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::CaptureVisuals_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((__int64 *)(*(_QWORD *)a1 + 32LL), &v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  v2 = (__int64 *)(*(_QWORD *)a1 + 40LL);
  v3 = 0LL;
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=(v2, &v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
}

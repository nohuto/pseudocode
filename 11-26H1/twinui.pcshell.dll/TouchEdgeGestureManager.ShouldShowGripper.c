/*
 * XREFs of ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 * Callers:
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??$IsInGamingFullScreenExperience@AEB_N@TouchEdgeGestureTelemetry@@SAXAEB_N@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()
 *     _lambda_e07c0c576256cbced926da86be21ce86_::operator()
 */

// Hidden C++ exception states: #wind=1
char __fastcall TouchEdgeGestureManager::ShouldShowGripper(IUnknown **this)
{
  __int64 v2; // rcx
  char v3; // bl
  bool v4; // di
  IUnknown **v6[2]; // [rsp+20h] [rbp-10h] BYREF
  IUnknown **v7; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF

  v3 = 1;
  v4 = (unsigned int)IsGamingFullScreenExperienceSupported() && (unsigned int)IsGamingFullScreenExperienceActive(v2);
  LOBYTE(v7) = v4;
  TouchEdgeGestureTelemetry::IsInGamingFullScreenExperience<bool const &>((char *)&v7);
  if ( v4 )
  {
    return 0;
  }
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
    (__int64)(this + 12),
    &v8);
  v7 = (IUnknown **)&v8;
  v6[0] = this;
  v6[1] = (IUnknown **)&v8;
  if ( !lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()(&v7)
    && !lambda_e07c0c576256cbced926da86be21ce86_::operator()(v6) )
  {
    v3 = 0;
  }
  if ( v8 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
  }
  return v3;
}

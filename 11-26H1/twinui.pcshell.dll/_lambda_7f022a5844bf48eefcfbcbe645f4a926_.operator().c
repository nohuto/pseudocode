/*
 * XREFs of _lambda_7f022a5844bf48eefcfbcbe645f4a926_::operator()
 * Callers:
 *     ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 * Callees:
 *     ??$DoesFullScreenWindowDisableTouch@AEB_N@TouchEdgeGestureTelemetry@@SAXAEB_N@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?DoesMonitorSuppressGestures@TouchGestureHelper@@SA_NPEAUIImmersiveMonitor@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_7f022a5844bf48eefcfbcbe645f4a926_::operator()(_QWORD *a1)
{
  bool DoesMonitorSuppressGestures; // di
  bool v3; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveMonitor *v4; // [rsp+38h] [rbp+10h] BYREF

  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
    *a1 + 96LL,
    (__int64 *)&v4);
  DoesMonitorSuppressGestures = TouchGestureHelper::DoesMonitorSuppressGestures((IUnknown *)v4);
  v3 = DoesMonitorSuppressGestures;
  TouchEdgeGestureTelemetry::DoesFullScreenWindowDisableTouch<bool const &>((char *)&v3);
  if ( v4 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v4);
  }
  return DoesMonitorSuppressGestures;
}

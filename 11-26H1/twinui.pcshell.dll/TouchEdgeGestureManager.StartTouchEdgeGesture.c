/*
 * XREFs of ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_013507e4d5b2fb5bed44960782046b4d__bool_::_Do_call
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?IsGripperVisible@TouchEdgeGripperHost@@QEAA_NXZ
 *     ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 *     ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 *     ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 *     ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 *     ?StartTouchEdgeGestureCompleted_@TouchEdgeGestureTelemetry@@QEAAXAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=3
char __fastcall TouchEdgeGestureManager::StartTouchEdgeGesture(TouchEdgeGestureManager *this)
{
  char v2; // si
  int v3; // ebp
  float v4; // xmm6_4
  float v5; // xmm7_4
  bool IsGripperVisible; // al
  __int64 v7; // rbx
  char IsPointOnGripper; // al
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _BYTE v14[112]; // [rsp+30h] [rbp-88h] BYREF
  struct tagPOINT v15; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+10h] BYREF

  TouchEdgeGestureTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v14,
    "TouchEdgeGestureManager::StartTouchEdgeGesture");
  v2 = 0;
  v3 = *((_DWORD *)this + 46);
  v4 = *((float *)this + 48);
  v5 = *((float *)this + 49);
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
    (__int64)this + 96,
    &v16);
  IsGripperVisible = TouchEdgeGripperHost::IsGripperVisible(*((RTL_SRWLOCK **)this + 11));
  v7 = v16;
  if ( IsGripperVisible )
  {
    v15.x = (int)v4;
    v15.y = (int)v5;
    IsPointOnGripper = TouchEdgeGripperHost::IsPointOnGripper(*((RTL_SRWLOCK **)this + 11), v15);
    v9 = *((_QWORD *)this + 11);
    if ( IsPointOnGripper )
    {
      TouchEdgeGripperHost::HideGripperAsync(v9, &v15, 1);
LABEL_4:
      v2 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    if ( !TouchEdgeGestureManager::ShouldStartGesture(this) )
    {
      goto LABEL_5;
    }
    if ( !TouchEdgeGestureManager::ShouldShowGripper((IUnknown **)this) )
    {
      goto LABEL_4;
    }
    v9 = *((_QWORD *)this + 11);
  }
  TouchEdgeGripperHost::ShowGripperAsync(v9, &v15, v3, v7, 1);
LABEL_5:
  if ( TouchEdgeGestureTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    TouchEdgeGestureTelemetry::StartTouchEdgeGestureCompleted_(v12, &v16, v2);
    v7 = v16;
  }
  if ( v7 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v16);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
  return v2;
}

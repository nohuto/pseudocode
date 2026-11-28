/*
 * XREFs of ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484
 * Callers:
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800974D0 (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@AsyncFrameEvents@@QEAAXXZ @ 0x180097720 (-Release@AsyncFrameEvents@@QEAAXXZ.c)
 *     ??1AsyncFrameEvents@@QEAA@XZ @ 0x180097744 (--1AsyncFrameEvents@@QEAA@XZ.c)
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18009CBF0 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 *     ??1CAltTabViewHost@@UEAA@XZ @ 0x18009CF4C (--1CAltTabViewHost@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?OnContainerNavigate@CAllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@I@Z @ 0x1803853C0 (-OnContainerNavigate@CAllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@I@Z.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x180386F70 (-_DestroyFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x180387B8C (--1CSnapAssistViewHost@@UEAA@XZ.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x180389210 (-v_DismissView@CSnapAssistViewHost@@MEAAXXZ.c)
 *     ??1CPPIAllUpViewHost@@UEAA@XZ @ 0x180389608 (--1CPPIAllUpViewHost@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 *     ?v_DismissView@CPPIAllUpViewHost@@MEAAXXZ @ 0x18038A410 (-v_DismissView@CPPIAllUpViewHost@@MEAAXXZ.c)
 *     ??$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_17b708dce5d2614843c936f6e3eb6769_@@@Z @ 0x180396F04 (--$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_a2156c1d02b905db03613f0e32208f34_@@@Z @ 0x180396FB4 (--$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     _lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_ @ 0x180397120 (_lambda_5cdc9470835ccc47fb34ebd092514ced_--__lambda_5cdc9470835ccc47fb34ebd092514ced_.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009AD90 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(CMultitaskingViewFrame **a1)
{
  CMultitaskingViewFrame *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CMultitaskingViewFrame *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}

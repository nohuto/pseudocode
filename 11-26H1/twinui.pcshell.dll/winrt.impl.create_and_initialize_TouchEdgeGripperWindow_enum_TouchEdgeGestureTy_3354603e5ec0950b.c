/*
 * XREFs of winrt::impl::create_and_initialize_TouchEdgeGripperWindow_enum_TouchEdgeGestureType_&_IImmersiveMonitor___bool_&__lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___
 * Callers:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::create_and_initialize_TouchEdgeGripperWindow_enum_TouchEdgeGestureType___IImmersiveMonitor___bool____lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___(
        unsigned int *a1,
        struct IImmersiveMonitor **a2,
        char *a3,
        _QWORD *a4)
{
  __int64 v8; // rdx
  _QWORD *v10; // [rsp+38h] [rbp-70h]
  _QWORD v11[8]; // [rsp+40h] [rbp-68h] BYREF

  v10 = operator new(168LL);
  v11[0] = off_18079B058;
  v11[1] = *a4;
  v11[7] = v11;
  TouchEdgeGripperWindow::TouchEdgeGripperWindow((__int64)v10, *a1, *a2, *a3, (__int64)v11);
  *v10 = &TouchEdgeGripperWindow::`vftable';
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)v11,
    v8);
  return v10;
}

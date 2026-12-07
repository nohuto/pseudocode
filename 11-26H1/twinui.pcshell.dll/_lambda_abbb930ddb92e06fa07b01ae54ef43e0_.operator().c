/*
 * XREFs of _lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_abbb930ddb92e06fa07b01ae54ef43e0__void_bool_::_Do_call
 * Callees:
 *     ??$?4U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@$0A@@?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VMinimizeAnimationSystemStateOverride@@H$0A@@std@@YA?AV?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@0@$$QEAH@Z
 *     ??1?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAA@XZ
 *     ?ActivateGestureAction@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@PEBQEAUHWND__@@@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?MinimizeAnimationCompletedCallback@MultitaskingViewTelemetry@@SAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()(__int64 *a1, char a2)
{
  MinimizeAnimationSystemStateOverride **v4; // rax
  MinimizeAnimationSystemStateOverride *v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  MinimizeAnimationSystemStateOverride *v7; // [rsp+40h] [rbp+18h] BYREF

  MultitaskingViewTelemetry::MinimizeAnimationCompletedCallback((__int64)a1);
  v5 = 0LL;
  if ( a2 )
  {
    v6 = 0;
    v4 = (MinimizeAnimationSystemStateOverride **)std::make_unique<MinimizeAnimationSystemStateOverride,int,0>(&v7, &v6);
    std::unique_ptr<MinimizeAnimationSystemStateOverride>::operator=<std::default_delete<MinimizeAnimationSystemStateOverride>,0>(
      &v5,
      v4);
    std::unique_ptr<MinimizeAnimationSystemStateOverride>::~unique_ptr<MinimizeAnimationSystemStateOverride>(&v7);
  }
  MultitaskingViewGestureHandler::ActivateGestureAction(*a1, a2 != 0 ? 3 : 0, 0LL);
  if ( !a2 )
  {
    MultitaskingViewGestureHandler::AnimationComplete(*a1, 0);
  }
  std::unique_ptr<MinimizeAnimationSystemStateOverride>::operator=<std::default_delete<MinimizeAnimationSystemStateOverride>,0>(
    (MinimizeAnimationSystemStateOverride **)(*a1 + 264),
    &v5);
  std::unique_ptr<MinimizeAnimationSystemStateOverride>::~unique_ptr<MinimizeAnimationSystemStateOverride>(&v5);
}

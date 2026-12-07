/*
 * XREFs of ?push_back@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAAX$$QEAPEAVCResource@@@Z
 * Callers:
 *     ?AddLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 *     ?Initialize@CProjectedShadow@@QEAAXPEAVCProjectedShadowScene@@PEAVCProjectedShadowCaster@@PEAVCProjectedShadowReceiver@@@Z
 *     ?RemoveLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     ?reserve_region@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@IEAAPEAPEAVCResource@@_K0@Z
 */

unsigned __int64 __fastcall detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::push_back(
        __int64 *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax

  v4 = detail::pointer_buffer_impl<CResource *,0>::last(a1);
  v5 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
  *(_QWORD *)detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::reserve_region(
               a1,
               (__int64)(v4 - v5) >> 3) = *a2;
  return detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
}

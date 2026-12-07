/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@UITouchEdgeGripperEventHandler@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchEdgeGripperEventHandler>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9

  if ( !InlineIsEqualGUID(a2, &GUID_49233ba3_27b2_46b6_9601_446910c8c663, a3, a1) )
  {
    return 2147500034LL;
  }
  *v3 = v4;
  return 0LL;
}

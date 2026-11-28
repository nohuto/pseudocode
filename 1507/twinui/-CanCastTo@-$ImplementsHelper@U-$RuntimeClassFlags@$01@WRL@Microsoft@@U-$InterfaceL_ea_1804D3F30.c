/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIDropFeedbackItem@@UITemporaryAppVisual@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIDropFeedbackItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804D3F30
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIDropFeedbackItem@@UITemporaryAppVisual@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIDropFeedbackItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D54D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIDropFeedbackIt_ea_1804D54D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDropFeedbackItem,ITemporaryAppVisual,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IDropFeedbackItemInternal,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810);
  v6 = 0;
  if ( IsEqualGUID
    || InlineIsEqualGUID(v3, &GUID_114ed843_c914_443d_9588_6ffb643e73d0)
    || InlineIsEqualGUID(v7, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7) )
  {
    *v4 = v5;
  }
  else if ( InlineIsEqualGUID(v8, &GUID_3b3d24a4_78ef_4796_bec6_c9896b501c36) )
  {
    *v9 = v10 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v6;
}

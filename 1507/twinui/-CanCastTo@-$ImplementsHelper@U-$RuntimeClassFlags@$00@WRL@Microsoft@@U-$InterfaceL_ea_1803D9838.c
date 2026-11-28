/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D9838
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803D4F58 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D96CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@U-$Cloake.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIItemDeselectedSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D9700 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_1803D9700.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  const GUID *v4; // r11
  __int64 result; // rax
  const GUID *v6; // r11
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  const GUID *v10; // r11

  if ( InlineIsEqualGUID(a2, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d) )
  {
    *v2 = v3;
    return 0LL;
  }
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
             v3 + 8,
             v4);
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c) )
  {
    *v8 = v9;
    return 0LL;
  }
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
           v9 + 8,
           v10);
}

/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIItemCommandServices@Storage@Internal@Windows@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180377EC8
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180377FB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180377FB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E9FF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 result; // rax
  const GUID *v10; // rcx
  __int64 v11; // r9
  int IsEqualGUID; // eax
  const GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // r10
  unsigned int v17; // r11d
  __int64 v18; // rax

  if ( InlineIsEqualGUID(a2, &GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75) )
  {
    v8 = v7 + 8;
LABEL_5:
    *v6 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_a62e9400_989f_45bd_99b5_81aa07e40f24) )
  {
    v8 = v11 + 16;
    goto LABEL_5;
  }
  IsEqualGUID = InlineIsEqualGUID(v10, &GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2);
  v17 = -2147467262;
  if ( IsEqualGUID )
  {
    v18 = v15 + 24;
LABEL_11:
    *v14 = v18;
    result = 0LL;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v13, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
  {
    v18 = v15 + 32;
    goto LABEL_11;
  }
  result = v17;
LABEL_15:
  if ( (_DWORD)result == v17 )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
             v15 + 48,
             v16,
             v14);
  return result;
}

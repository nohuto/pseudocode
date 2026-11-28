/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIGIPInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$0P@@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIGIPInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18026CBFC
 * Callers:
 *     ?QueryInterface@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026D8F0 (-QueryInterface@-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Inpu_ea_18026D8F0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIGIPInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026D9B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIGIPInputHandler@Ext_ea_18026D9B0.c)
 *     ?QueryInterface@AggregationWrapper@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026D9D0 (-QueryInterface@AggregationWrapper@-$CustomGameController@UIGIPGameControllerDevice@Extensibilit.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0P@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18026D2DC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0P@@WRL@Microsoft@@U-$InterfaceList@UINaviga.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<15>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Gaming::Input::Extensibility::IGIPInputHandler>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<15>,0,1,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int CanCastTo; // esi

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_a2108abf_09f1_43bc_a140_80f899ec36fb) )
    {
      *v7 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<15>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    a1 + 8,
                    v8);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

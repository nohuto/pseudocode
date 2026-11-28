/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherControl@@UIImmersiveLauncherMultiControl@@UIImmersiveLauncherGrid@@UIImmersiveLauncherSearchObserver@@UIScenarioAndEventListener@@UIViewChangesListener@@UITileModelSink@@UITileControllerSink@@UITileHostPriv@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A1F5C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherControl@@UIImmersiveLauncherMultiControl@@UIImmersiveLauncherGrid@@UIImmersiveLauncherSearchObserver@@UIScenarioAndEventListener@@UIViewChangesListener@@UITileModelSink@@UITileControllerSink@@UITileHostPriv@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A3770 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_1802A3770.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLauncherSearchObserver@@U?$InterfaceList@UIScenarioAndEventListener@@U?$InterfaceList@UIViewChangesListener@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileControllerSink@@U?$InterfaceList@UITileHostPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A202C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1802A202C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherControl,IImmersiveLauncherMultiControl,IImmersiveLauncherGrid,IImmersiveLauncherSearchObserver,IScenarioAndEventListener,IViewChangesListener,ITileModelSink,ITileControllerSink,ITileHostPriv>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModifySink,CNullListControl,IPersistIDList,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        __int64 a1,
        GUID *a2)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  const GUID *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  const GUID *v13; // rcx

  if ( InlineIsEqualGUID(a2, &GUID_f4f171a9_58ec_420d_9e90_a8e532ad8ae9) )
  {
    *v5 = a1;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v4, &GUID_750d9cbe_ca31_4c80_9ce7_d6d4f9450a30)
    || InlineIsEqualGUID(v7, &GUID_80b79da9_3972_495b_83cc_d7583931a8ae) )
  {
    *v8 = v9;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchObserver,Microsoft::WRL::Details::InterfaceList<IScenarioAndEventListener,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
               v9 + 8,
               a2);
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(a2, &GUID_537efe45_df86_4ed4_a5db_19ac870fbb48)
      || InlineIsEqualGUID(v10, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1)
      || InlineIsEqualGUID(v13, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5) )
    {
      *v11 = v12;
      return 0LL;
    }
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
             v12 + 8,
             a2,
             v11);
  }
  return result;
}

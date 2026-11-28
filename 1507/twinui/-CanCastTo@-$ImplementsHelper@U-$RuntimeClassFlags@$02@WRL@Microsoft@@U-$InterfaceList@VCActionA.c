/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801FADE0
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801F941C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Wi.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801FAC90 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIBackSta.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _QWORD *v5; // r8
  __int64 v6; // r9
  GUID *v7; // r10
  __int64 result; // rax
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  void **v11; // r8
  _QWORD *v12; // r8
  __int64 v13; // r9
  const GUID *v14; // r10

  if ( InlineIsEqualGUID(a2, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_00000114_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
               v6 + 8,
               v7,
               v5);
    if ( (int)result >= 0 )
      return result;
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 32), v9, v11);
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v12 = v13;
      return 0LL;
    }
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
             v13 + 8,
             v14);
  }
  return result;
}

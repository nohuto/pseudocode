/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801FB058
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801FB100 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActionActivationInfoBase@Actions@Applica_ea_1801FB100.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>>>,0,1>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_00000114_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_39f50487_4833_4b4f_a2b9_b88f33135e3c;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_d25f31a2_8cae_4058_967e_8a4497e1cdbc;
  result = (unsigned int)(v3 + 7);
  *a2 = result;
  return result;
}

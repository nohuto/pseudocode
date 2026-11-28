/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileActivatedEventArgsWithNeighboringFiles@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileActivatedEventArgsWithCallerPackageFamilyName@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCFTMCrossProcServer@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801FAF58
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileActivatedEventArgsWithNeighboringFiles@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileActivatedEventArgsWithCallerPackageFamilyName@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCFTMCrossProcServer@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801FB170 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIFileActivatedEventArgs@Activation@Applic_ea_1801FB170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CFTMCrossProcServer,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>>>>>>>>,0,0>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_bb2afc33_93b1_42ed_8b26_236dd9c78496;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_433ba1a4_e1e2_48fd_b7fc_b5d6eee65033;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_2d60f06b_d25f_4d25_8653_e1c5e1108309;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_00000003_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = GUID_00000040_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = GUID_930cef4b_b829_40fc_88f4_8513e8a64738;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 10)) = GUID_33f288a6_5c2c_4d27_bac7_7536088f1219;
  result = (unsigned int)(v3 + 11);
  *a2 = result;
  return result;
}

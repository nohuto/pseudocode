/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIComponentUIHostedAppFrame@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationTaskCompletion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1803F62C8
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIComponentUIHostedAppFrame@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationTaskCompletion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803F63B0 (-GetIids@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIHostedApplicationBrid_ea_1803F63B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>>,1,0>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_c8714c20_28b9_4b6c_9ca5_a06b312eb6df;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_68284faa_6a48_11d0_8c78_00c04fd918b4;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = GUID_e93afefb_e5bc_4af4_9cef_5f7d590263d9;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a;
  result = (unsigned int)(v3 + 10);
  *a2 = result;
  return result;
}

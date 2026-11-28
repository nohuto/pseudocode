/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0P@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18026D2DC
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIGIPInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$0P@@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIGIPInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18026CBFC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIGIPInputHandler@Extensibility@Input@Ga.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIXUSBInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$0P@@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIXUSBInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18026CCB0 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIXUSBInputHandler@Extensibility@Input@G.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<15>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9

  if ( !InlineIsEqualGUID(a2, &GUID_ee0ec2a3_32c8_4082_bfef_2c9b5843b8f9) )
    return 2147500034LL;
  *v2 = v3;
  return 0LL;
}

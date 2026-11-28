/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExtensionListItemInternal@@U?$InterfaceList@UIObjectWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F9B24
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIExtensionListItem@@U?$InterfaceList@UIExtensionListItemInternal@@U?$InterfaceList@UIObjectWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIExtensionListItem@@U?$InterfaceList@UIExtensionListItemInternal@@U?$InterfaceList@UIObjectWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801F84EC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIExtensionListItem@@U-$InterfaceList@UIExtensionListI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -1653799209
    && a2[1] == *(_DWORD *)&GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data2
    && a2[2] == *(_DWORD *)GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data4
    && a2[3] == *(_DWORD *)&GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == 2090673846
    && a2[1] == *(_DWORD *)&GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data2
    && a2[2] == *(_DWORD *)GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data4
    && a2[3] == *(_DWORD *)&GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}

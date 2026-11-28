/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F9AB4
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801F8424 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIExtensionList@@U-$InterfaceList@UIExtensionListInter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 1479341780
    && a2[1] == *(_DWORD *)&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a.Data2
    && a2[2] == *(_DWORD *)GUID_582cf6d4_faf0_48a9_9bce_56211d58880a.Data4
    && a2[3] == *(_DWORD *)&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == -1832215091
    && a2[1] == *(_DWORD *)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9.Data2
    && a2[2] == *(_DWORD *)GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9.Data4
    && a2[3] == *(_DWORD *)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}

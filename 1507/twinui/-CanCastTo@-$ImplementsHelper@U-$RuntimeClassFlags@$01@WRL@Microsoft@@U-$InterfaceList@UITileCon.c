/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileControllerSink@@U?$InterfaceList@UIStartMenuGridSize@@U?$InterfaceList@UIStartMenuGridNavigation@@U?$InterfaceList@UIStartMenuGridDragDrop@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180120C98
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStartMenuGridControl@@UIStartMenuSettingsChange@@UITileControllerSink@@UIStartMenuGridSize@@UIStartMenuGridNavigation@@UIStartMenuGridDragDrop@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@UITileHostPriv2@@UIStartMenuViewSink@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120B40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_180120B40.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<IStartMenuGridSize,Microsoft::WRL::Details::InterfaceList<IStartMenuGridNavigation,Microsoft::WRL::Details::InterfaceList<IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int IsEqualGUID; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 != 449904845
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_1ad100cd_dc6f_4248_87fe_b8e2d65a4e8e.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_1ad100cd_dc6f_4248_87fe_b8e2d65a4e8e.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_1ad100cd_dc6f_4248_87fe_b8e2d65a4e8e.Data4[4] )
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -1603848750
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a06735d2_37ca_436a_bcde_75dca4426a14.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a06735d2_37ca_436a_bcde_75dca4426a14.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a06735d2_37ca_436a_bcde_75dca4426a14.Data4[4] )
    {
      *a3 = v3;
    }
    else
    {
      if ( *(_DWORD *)a2 != -1196908930
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_b8a89e7e_0600_4a2b_80c7_bbb6a8927417.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_b8a89e7e_0600_4a2b_80c7_bbb6a8927417.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_b8a89e7e_0600_4a2b_80c7_bbb6a8927417.Data4[4] )
      {
        IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_5877f75f_cf77_404a_8db0_19d94a904abb);
        v7 = 0;
        if ( IsEqualGUID )
          *v5 = v6 + 8;
        else
          return (unsigned int)-2147467262;
        return v7;
      }
      *a3 = v3 + 8;
    }
    return 0;
  }
  *a3 = a1;
  return 0LL;
}

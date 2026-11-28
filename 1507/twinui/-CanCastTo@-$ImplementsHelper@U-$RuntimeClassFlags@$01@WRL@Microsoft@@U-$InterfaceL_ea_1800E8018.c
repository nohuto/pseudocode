/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITabletModePositionerManager@@U?$InterfaceList@UITabletModePositionerManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E8018
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UITabletModePositionerManager@@U?$InterfaceList@UITabletModePositionerManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E7F60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800E7F60.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManager,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerPriv,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx

  if ( *(_DWORD *)a2 == 95180454
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_05ac56a6_baf7_414f_b92c_7156052701de.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_05ac56a6_baf7_414f_b92c_7156052701de.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_05ac56a6_baf7_414f_b92c_7156052701de.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_2010122c_468a_480f_8cd1_b85e76f5882e);
    v6 = 0;
    if ( IsEqualGUID )
      *v4 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}

/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatiblityNotification@@U?$InterfaceList@UIOverrideScaling@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18007B41C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatiblityNotification@@U?$InterfaceList@UIOverrideScaling@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007B360 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_18007B360.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx

  if ( *(_DWORD *)a2 == -1848530326
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d);
    v6 = 0;
    if ( IsEqualGUID )
      *v4 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}

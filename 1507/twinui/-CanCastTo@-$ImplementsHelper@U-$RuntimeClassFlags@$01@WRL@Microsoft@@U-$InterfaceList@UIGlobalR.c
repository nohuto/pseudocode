/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIGlobalRudeWindowManager@@U?$InterfaceList@UIGlobalRudeWindowManagerPriv@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F4444
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIGlobalRudeWindowManager@@U?$InterfaceList@UIGlobalRudeWindowManagerPriv@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4390 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800F4390.c)
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F44DC (--$MakeAndInitialize@VCGlobalRudeWindowManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManager,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManagerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx

  if ( *(_DWORD *)a2 == -847620629
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)a2 == -2089333134
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_83774e72_fd24_46fe_aa54_456e43a111c0.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_83774e72_fd24_46fe_aa54_456e43a111c0.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_83774e72_fd24_46fe_aa54_456e43a111c0.Data4[4] )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c);
      v6 = 0;
      if ( IsEqualGUID )
        *v4 = v5 + 8;
      else
        return (unsigned int)-2147467262;
    }
    return v6;
  }
}

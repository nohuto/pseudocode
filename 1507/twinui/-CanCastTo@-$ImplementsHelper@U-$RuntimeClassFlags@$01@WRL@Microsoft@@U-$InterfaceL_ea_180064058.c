/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIMsaWindowManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180064058
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIMsaWindowManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180063FA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180063FA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IMsaWindowManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _DWORD *v5; // r9
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d

  if ( *(_DWORD *)a2 == 468966476
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)a2 == -1811144131
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_6932b003_ec34_43d7_9cbf_12a1e5a4ed24);
      v8 = 0;
      if ( IsEqualGUID
        || (v7 += 8LL, *v5 == -1796592748)
        && v5[1] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && v5[2] == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && v5[3] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
        || InlineIsEqualGUID(v4, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *v6 = v7;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}

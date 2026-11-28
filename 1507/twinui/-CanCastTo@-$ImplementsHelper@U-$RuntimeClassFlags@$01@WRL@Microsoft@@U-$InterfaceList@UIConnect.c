/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIConnectedSearchLogger@@U?$InterfaceList@UIConnectedSearchLogger2@@U?$InterfaceList@UIConnectedSearchContextManager@@U?$InterfaceList@UIConnectedSearchAuthManager@@U?$InterfaceList@UIConnectedSearchSettingsManager@@U?$InterfaceList@UIConnectedSearchTemplateDownloader@@U?$InterfaceList@UIConnectedSearchImageDownloader@@U?$InterfaceList@UIConnectedSearchZeroInputCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800EA56C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D9EA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800D9EA0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B70AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801B70AC.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchLogger,Microsoft::WRL::Details::InterfaceList<IConnectedSearchLogger2,Microsoft::WRL::Details::InterfaceList<IConnectedSearchContextManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchAuthManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchSettingsManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  _DWORD *v13; // r10
  _QWORD *v14; // r8
  __int64 v15; // r11

  if ( InlineIsEqualGUID(a2, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_78f1bc7e_c067_40a2_9cf8_5986eef278f0)
      || InlineIsEqualGUID(v5, &GUID_9a1ebed9_a7d8_4caa_a809_155fdb12b22d)
      || InlineIsEqualGUID(v9, &GUID_6e3f6b2a_03fa_432f_b7b9_2c2d5efbe29b)
      || InlineIsEqualGUID(v10, &GUID_20cde598_4740_410c_a167_98b764ffcb19)
      || InlineIsEqualGUID(v11, &GUID_822ef91c_2444_4b0d_a40b_f9d1f7f27f07)
      || (v8 += 8LL, *v13 == -1452095760)
      && v13[1] == *(_DWORD *)&GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f.Data2
      && v13[2] == *(_DWORD *)GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f.Data4
      && v13[3] == *(_DWORD *)&GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f.Data4[4] )
    {
      *v6 = v8;
    }
    else if ( InlineIsEqualGUID(v12, &GUID_9c482281_b353_483b_bf55_42676339bf8d) )
    {
      *v14 = v15 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}

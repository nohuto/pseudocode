/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B70AC
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DA038 (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D9F60 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1800D9F60.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIConnectedSearchLogger@@U?$InterfaceList@UIConnectedSearchLogger2@@U?$InterfaceList@UIConnectedSearchContextManager@@U?$InterfaceList@UIConnectedSearchAuthManager@@U?$InterfaceList@UIConnectedSearchSettingsManager@@U?$InterfaceList@UIConnectedSearchTemplateDownloader@@U?$InterfaceList@UIConnectedSearchImageDownloader@@U?$InterfaceList@UIConnectedSearchZeroInputCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800EA56C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIConnect.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdi

  v4 = a1;
  if ( *(_DWORD *)a2 == -62389853
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4]
    || (a1 += 32LL, *(_DWORD *)a2 == -428157847)
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *a3 = a1;
LABEL_6:
    result = 0LL;
    goto LABEL_17;
  }
  if ( *(_DWORD *)a2 == 1834041537
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *a3 = a1 + 8;
    goto LABEL_6;
  }
  result = 2147500034LL;
LABEL_17:
  if ( (int)result < 0 )
  {
    v6 = v4 + 80;
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchLogger,Microsoft::WRL::Details::InterfaceList<IConnectedSearchLogger2,Microsoft::WRL::Details::InterfaceList<IConnectedSearchContextManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchAuthManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchSettingsManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
               v4 + 80,
               (const GUID *)a2);
    if ( (int)result < 0 )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
               v6 + 64,
               (const GUID *)a2);
  }
  return result;
}

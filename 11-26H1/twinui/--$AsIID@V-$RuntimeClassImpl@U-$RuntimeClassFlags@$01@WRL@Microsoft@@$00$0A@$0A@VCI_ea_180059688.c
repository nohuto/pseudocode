/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180059688
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800FD14C (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180059958 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIConnectedSearchContex.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A110 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>>(
        char *a1,
        _DWORD *a2,
        void **a3)
{
  void *v3; // r9
  int CanCastTo; // ebx
  char *v5; // r9
  char *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // r10d
  int v11; // r10d

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -62389853
      && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1;
      CanCastTo = 0;
      goto LABEL_16;
    }
LABEL_3:
    v3 = a1 + 40;
    if ( *a2 == -428157847
      && a2[1] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      && a2[2] == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && a2[3] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
      || (v3 = a1 + 48, *a2 == 1834041537)
      && a2[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      && a2[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && a2[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = v3;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = -2147467262;
    }
    if ( CanCastTo == -2147467262 )
    {
      v5 = a1 + 104;
      if ( *a2 == -841484605
        && a2[1] == *(_DWORD *)&GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95.Data2
        && a2[2] == *(_DWORD *)GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95.Data4
        && a2[3] == *(_DWORD *)&GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95.Data4[4] )
      {
        goto LABEL_41;
      }
      v6 = a1 + 112;
      if ( *a2 == 2029108350
        && a2[1] == *(_DWORD *)&GUID_78f1bc7e_c067_40a2_9cf8_5986eef278f0.Data2
        && a2[2] == *(_DWORD *)GUID_78f1bc7e_c067_40a2_9cf8_5986eef278f0.Data4
        && a2[3] == *(_DWORD *)&GUID_78f1bc7e_c067_40a2_9cf8_5986eef278f0.Data4[4] )
      {
        goto LABEL_46;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::CanCastTo(
                    v5 + 16,
                    a2,
                    a3,
                    v5);
      if ( CanCastTo != v9 )
        goto LABEL_15;
      v6 = (char *)(v8 + 72);
      if ( *(_DWORD *)v7 == 1318596589
        && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_4e982fed_d14b_440c_b8d6_bb386453d386.Data2
        && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_4e982fed_d14b_440c_b8d6_bb386453d386.Data4
        && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_4e982fed_d14b_440c_b8d6_bb386453d386.Data4[4] )
      {
LABEL_46:
        *a3 = v6;
        goto LABEL_42;
      }
      v5 = (char *)(v8 + 80);
      if ( *(_DWORD *)v7 == 1908020287
        && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_71ba143f_598e_49d0_84eb_8febaedcc195.Data2
        && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_71ba143f_598e_49d0_84eb_8febaedcc195.Data4
        && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_71ba143f_598e_49d0_84eb_8febaedcc195.Data4[4] )
      {
LABEL_41:
        *a3 = v5;
LABEL_42:
        CanCastTo = 0;
        goto LABEL_15;
      }
      if ( *(_DWORD *)v7 == 938517830
        && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_37f0a546_1749_42e4_96ce_2c6c4863ee9d.Data2
        && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_37f0a546_1749_42e4_96ce_2c6c4863ee9d.Data4
        && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_37f0a546_1749_42e4_96ce_2c6c4863ee9d.Data4[4] )
      {
        *a3 = v6 + 16;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = v9;
      }
      if ( CanCastTo == v9 )
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                      (Microsoft::WRL::FtmBase *)(v6 + 32),
                      (const struct _GUID *)v7,
                      a3);
        if ( CanCastTo == v11 )
          CanCastTo = v11;
      }
    }
LABEL_15:
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  if ( a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

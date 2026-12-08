/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface(
        _DWORD *a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  struct _GUID *v4; // r9
  int v5; // edi
  _DWORD *v6; // rcx
  int v7; // eax
  _DWORD *v8; // r10
  struct _GUID *v9; // rcx
  __int64 v10; // r10
  int v11; // r11d

  v3 = 0;
  v4 = (struct _GUID *)a2;
  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -62389853
      && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1;
      v5 = 0;
      goto LABEL_28;
    }
  }
  else if ( a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
         && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
         && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(_DWORD *, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return v3;
  }
  a2 = a1 + 10;
  if ( *(_QWORD *)&v4->Data1 == __PAIR64__(
                                  *(unsigned int *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2,
                                  -428157847)
    && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&v4->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
    || (a2 = a1 + 12,
        *(_QWORD *)&v4->Data1 == __PAIR64__(
                                   *(unsigned int *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2,
                                   1834041537))
    && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && *(_DWORD *)&v4->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *a3 = a2;
    v5 = 0;
  }
  else
  {
    v5 = -2147467262;
  }
  if ( v5 != -2147467262 )
  {
    goto LABEL_27;
  }
  v6 = a1 + 26;
  if ( v4->Data1 == -1796592748 )
  {
    if ( *(_DWORD *)&v4->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
    {
      v7 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
LABEL_15:
      if ( *(_DWORD *)&v4->Data4[4] == v7 )
      {
        *a3 = v6;
        goto LABEL_26;
      }
    }
  }
  else if ( v4->Data1 == 3
         && *(_DWORD *)&v4->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
         && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
  {
    v7 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
    goto LABEL_15;
  }
  v8 = v6 + 8;
  if ( v4->Data1 == 751684338
    && *(_DWORD *)&v4->Data2 == *(_DWORD *)&GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060.Data2
    && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060.Data4
    && *(_DWORD *)&v4->Data4[4] == *(_DWORD *)&GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060.Data4[4]
    || (v8 = v6 + 10, v4->Data1 == 468966476)
    && *(_DWORD *)&v4->Data2 == *(_DWORD *)&GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data2
    && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data4
    && *(_DWORD *)&v4->Data4[4] == *(_DWORD *)&GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data4[4]
    || (v8 = v6 + 12, v4->Data1 == 533301048)
    && *(_DWORD *)&v4->Data2 == *(_DWORD *)&GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4.Data2
    && *(_DWORD *)v4->Data4 == *(_DWORD *)GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4.Data4
    && *(_DWORD *)&v4->Data4[4] == *(_DWORD *)&GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4.Data4[4]
    || InlineIsEqualGUID(v4, &GUID_a64a6c35_3367_439e_a713_93f78e365b7b) )
  {
    *a3 = v8;
    goto LABEL_26;
  }
  if ( InlineIsEqualGUID(v9, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2) )
  {
    *a3 = v10 + 8;
LABEL_26:
    v5 = 0;
    goto LABEL_27;
  }
  v5 = v11;
LABEL_27:
  if ( v5 >= 0 )
  {
LABEL_28:
    (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*a3 + 8LL))(*a3, a2);
  }
  return (unsigned int)v5;
}

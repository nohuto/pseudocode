/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18007C39C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C390 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18007C390.c)
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008D8B8 (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v3; // eax
  _DWORD *v4; // r11
  _DWORD *v5; // r10
  _DWORD *v6; // r9
  __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -1796592748 )
    {
      if ( a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
      {
        goto LABEL_11;
      }
      v3 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
    }
    else
    {
      if ( *a2 != 3
        || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
      {
        goto LABEL_11;
      }
      v3 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
    }
    if ( a2[3] == v3 )
    {
      *a3 = a1;
      v9 = 0;
      goto LABEL_25;
    }
LABEL_11:
    v4 = a2 + 1;
    v5 = a2 + 2;
    v6 = a2 + 3;
    v7 = a1 + 32;
    if ( *a2 == -62389853
      && *v4 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *v5 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *v6 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = v7;
    }
    else
    {
      v8 = a1 + 72;
      if ( *a2 == -428157847
        && *v4 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
        && *v5 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
        && *v6 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
        || (v8 = v7 + 48, *a2 == 1834041537)
        && *v4 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        && *v5 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        && *v6 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        *a3 = v8;
        v9 = 0;
      }
      else
      {
        v9 = -2147467262;
      }
      if ( v9 != -2147467262 )
      {
LABEL_24:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_25:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
        return (unsigned int)v9;
      }
      v10 = v7 + 104;
      if ( *a2 != 979878411
        || *v4 != *(_DWORD *)&GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data2
        || *v5 != *(_DWORD *)GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data4
        || *v6 != *(_DWORD *)&GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data4[4] )
      {
        v10 = v7 + 112;
        if ( *a2 != 638283568
          || *v4 != *(_DWORD *)&GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data2
          || *v5 != *(_DWORD *)GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data4
          || *v6 != *(_DWORD *)&GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data4[4] )
        {
          v9 = -2147467262;
          goto LABEL_24;
        }
      }
      *a3 = v10;
    }
    v9 = 0;
    goto LABEL_24;
  }
  if ( a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}

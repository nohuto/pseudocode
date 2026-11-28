/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIDialogManager@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D8738
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIDialogManager@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8680 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800D8680.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDialogManager,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == 645481122
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)a2 == -1211751484
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4] )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90);
      v7 = 0;
      if ( IsEqualGUID
        || *v5 == 3
        && v5[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && v5[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && v5[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        *v4 = v6;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v7;
  }
}

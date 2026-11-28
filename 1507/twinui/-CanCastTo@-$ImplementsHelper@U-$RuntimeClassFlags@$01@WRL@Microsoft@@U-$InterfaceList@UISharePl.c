/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISharePlatformHost@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E8988
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UISharePlatformHost@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E88D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800E88D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISharePlatformHost,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == -1358026911
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_af0e2761_cba5_42d2_916e_e77f4680a58c.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_af0e2761_cba5_42d2_916e_e77f4680a58c.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_af0e2761_cba5_42d2_916e_e77f4680a58c.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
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
    return v7;
  }
}

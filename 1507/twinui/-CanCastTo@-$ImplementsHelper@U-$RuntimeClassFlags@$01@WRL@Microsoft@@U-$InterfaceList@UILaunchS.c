/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180023340
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180006660 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$Interfac_ea_180006660.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -441843209
    || a2[1] != *(_DWORD *)&GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3.Data2
    || a2[2] != *(_DWORD *)GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3.Data4
    || a2[3] != *(_DWORD *)&GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != -1735290452
      || a2[1] != *(_DWORD *)&GUID_989191ac_28ff_4cf0_9584_e0d078bc2396.Data2
      || a2[2] != *(_DWORD *)GUID_989191ac_28ff_4cf0_9584_e0d078bc2396.Data4
      || a2[3] != *(_DWORD *)&GUID_989191ac_28ff_4cf0_9584_e0d078bc2396.Data4[4] )
    {
      a1 += 8LL;
      if ( (*a2 != -1796592748
         || a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
         || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
         || a2[3] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4])
        && (*a2 != 3
         || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
         || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
         || a2[3] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4]) )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = a1;
  return 0LL;
}

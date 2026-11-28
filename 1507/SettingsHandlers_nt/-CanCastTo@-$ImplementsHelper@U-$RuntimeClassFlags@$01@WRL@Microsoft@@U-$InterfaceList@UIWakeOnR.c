/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIWakeOnRPCCalls@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180039380
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExecuteCommandHost@@U?$InterfaceList@UILocalCopyDownloadSettings@@U?$InterfaceList@UIWakeOnRPCCalls@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800392A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIExecute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  if ( *(_DWORD *)a2 != 1921948993
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4[4] )
  {
    a1 += 8LL;
    if ( *(_DWORD *)a2 != 644856958
      || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data2
      || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4
      || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4[4] )
    {
      return Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a1 + 8), (const struct _GUID *)a2, a3);
    }
  }
  *a3 = (void *)a1;
  return 0LL;
}

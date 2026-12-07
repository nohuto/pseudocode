/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIOleWindow@@UIShouldSwitchToDesktop@@UIAppActivationUIInfo@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCopyToViewValueSetBase@@UIOleWindow@@UIShouldSwitchToDesktop@@UIAppActivationUIInfo@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@DelayedTileActivationCallSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow,IShouldSwitchToDesktop,IAppActivationUIInfo>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 276
    || a2[1] != *(_DWORD *)&GUID_00000114_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000114_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000114_0000_0000_c000_000000000046.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 594609810
      || a2[1] != *(_DWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data2
      || a2[2] != *(_DWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4
      || a2[3] != *(_DWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -1414719331
        || a2[1] != *(_DWORD *)&GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb.Data2
        || a2[2] != *(_DWORD *)GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb.Data4
        || a2[3] != *(_DWORD *)&GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb.Data4[4] )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = a1;
  return 0LL;
}

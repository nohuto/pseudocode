/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ @ 0x1801FAB80
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18009C330 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 *     ?GetFlags@CNewItemSubCommand@@UEAAJPEAK@Z @ 0x18019C940 (-GetFlags@CNewItemSubCommand@@UEAAJPEAK@Z.c)
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1803412E0 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804ED6E0 (-Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023ED34 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h] BYREF
  __int16 v11; // [rsp+4Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::GetCachedFeatureEnabledState(a1, &v10);
  v3 = v10 & 1;
  v4 = *(_DWORD *)Feature_62059635__descriptor;
  if ( (*(_DWORD *)Feature_62059635__descriptor & 4) == 0 )
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::GetCachedFeatureEnabledState(
                      v2,
                      &v9);
    v4 = v9;
  }
  v10 = 0;
  v11 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3B2F473u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v10,
    v3,
    3,
    1LL);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_62059635__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}

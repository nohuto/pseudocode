/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14
 * Callers:
 *     _lambda_7d6d79e91ede46ae743229ff4c433a5d_::operator() @ 0x1801FA4F4 (_lambda_7d6d79e91ede46ae743229ff4c433a5d_--operator().c)
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801FCF18 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FA20 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@PEAW4UNINSTALLTYPE@1@@Z @ 0x1802C6678 (-_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV-$CCoSimpleArray@.c)
 *     ?_IsEqualTo_Strings@CTileItem@@AEBA_NPEAUITileItem@@AEBUTILE_RENDERING_DATA@@@Z @ 0x18033382C (-_IsEqualTo_Strings@CTileItem@@AEBA_NPEAUITileItem@@AEBUTILE_RENDERING_DATA@@@Z.c)
 *     ?s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertykey@@@Z @ 0x180333D70 (-s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertyke.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180549DC0 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v4; // rdx

  v2 = a2[1];
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( *a2 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( (*a2)[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = &pszStr1;
  if ( *a2 )
    v4 = *a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           a1,
           v4,
           (int)v2);
}

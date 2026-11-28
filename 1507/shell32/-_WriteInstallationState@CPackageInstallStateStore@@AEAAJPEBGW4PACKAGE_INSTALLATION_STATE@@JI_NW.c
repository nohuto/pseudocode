/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8
 * Callers:
 *     ?PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ @ 0x180105CF0 (-PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803C9590 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?CreatePreviewTilesForPackage@CPackageInstallStateStore@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803C9C30 (-CreatePreviewTilesForPackage@CPackageInstallStateStore@@UEAAJPEBG0IPEAPEBG@Z.c)
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1803C9D80 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1803CA070 (-OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1803CA0D0 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 *     ?OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803CA210 (-OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?OnResume@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x1803CA2D0 (-OnResume@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MI.c)
 *     ?ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803CA310 (-ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1803CACDC (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAF94 (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInst.c)
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180027644 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        char a6,
        unsigned int a7)
{
  int result; // eax
  __int64 v11; // rcx
  bool v12; // sf
  UINT32 packageNameLength; // [rsp+40h] [rbp-108h] BYREF
  UINT32 packagePublisherIdLength[3]; // [rsp+44h] [rbp-104h] BYREF
  WCHAR packagePublisherId[56]; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR packageName[56]; // [rsp+C0h] [rbp-88h] BYREF

  packageNameLength = 51;
  packagePublisherIdLength[0] = 51;
  result = PackageNameAndPublisherIdFromFamilyName(
             a2,
             &packageNameLength,
             packageName,
             packagePublisherIdLength,
             packagePublisherId);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
    return CPackageInstallStateStore::_WriteInstallationState(v11, 0LL, a2, a3, a4, a5, a6, a7);
  return result;
}

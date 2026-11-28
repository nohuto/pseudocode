/*
 * XREFs of ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAF94
 * Callers:
 *     ?OnPause@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x1803CA1E0 (-OnPause@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x1803CA260 (-OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__.c)
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CAFE0 (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

int __fastcall CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int64 v6; // rcx
  unsigned int v7; // r10d
  const WCHAR *v8; // r11

  if ( (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType((unsigned int)a2, a2, a3) )
    return CPackageInstallStateStore::_WriteInstallationState(v6, v8, v7, 0, a5, a6, 0);
  else
    return 1;
}

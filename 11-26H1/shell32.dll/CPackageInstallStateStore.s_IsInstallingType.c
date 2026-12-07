/*
 * XREFs of ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 * Callers:
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 *     ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPackageInstallStateStore::s_IsInstallingType(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( a1 )
  {
    return (unsigned int)(a1 - 5) <= 1;
  }
  return v1;
}

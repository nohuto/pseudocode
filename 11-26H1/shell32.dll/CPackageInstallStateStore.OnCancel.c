/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 */

__int64 __fastcall CPackageInstallStateStore::OnCancel(__int64 a1, int a2, const WCHAR *a3)
{
  CPackageInstallStateStore *v4; // rcx
  unsigned __int8 v5; // r8
  unsigned int v6; // r9d
  const unsigned __int16 *v7; // r10

  if ( a2 == 1 )
  {
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0, 0, 0, 0, 1);
  }
  if ( CPackageInstallStateStore::s_IsInstallingType(a2) )
  {
    return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(v4, v7, v5);
  }
  return v6;
}

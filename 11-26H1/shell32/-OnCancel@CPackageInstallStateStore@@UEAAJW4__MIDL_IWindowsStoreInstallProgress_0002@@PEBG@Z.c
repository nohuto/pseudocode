/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x180390110
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180390F08 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803910AC (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnCancel(__int64 a1, __int64 a2, const WCHAR *a3)
{
  CPackageInstallStateStore *v4; // rcx
  bool v5; // r8
  unsigned int v6; // r9d
  const unsigned __int16 *v7; // r10

  if ( (_DWORD)a2 == 1 )
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0, 0, 0, 0, 1u);
  if ( (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType((unsigned int)a2, a2, 1LL) )
    return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(v4, v7, v5);
  return v6;
}

/*
 * XREFs of ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 */

int __fastcall CPackageInstallStateStore::End(__int64 a1, int a2, const unsigned __int16 *a3)
{
  int result; // eax
  bool IsInstallingType; // al
  const unsigned __int16 *v6; // rdx
  CPackageInstallStateStore *v7; // rcx

  result = 0;
  if ( a2 != 3 )
  {
    IsInstallingType = CPackageInstallStateStore::s_IsInstallingType(a2);
    if ( (_DWORD)v7 == 2 )
    {
      if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(v7, v6, a3) == -1 )
      {
        return CPackageInstallStateStore::_OnInstallationComplete(v7, a3, 0);
      }
    }
    else if ( IsInstallingType )
    {
      return CPackageInstallStateStore::_OnInstallationComplete(v7, a3, 0);
    }
    return CPackageInstallStateStore::_WriteInstallationState((__int64)v7, a3, 0, 0, 0, 0, 0);
  }
  return result;
}

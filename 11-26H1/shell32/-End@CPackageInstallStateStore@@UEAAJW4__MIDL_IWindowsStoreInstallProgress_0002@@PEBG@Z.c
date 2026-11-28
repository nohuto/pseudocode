/*
 * XREFs of ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18038FA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800EB770 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180390F08 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803910AC (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

int __fastcall CPackageInstallStateStore::End(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  int result; // eax
  char IsInstallingType; // al
  const unsigned __int16 *v6; // rdx
  CPackageInstallStateStore *v7; // rcx

  result = 0;
  if ( (_DWORD)a2 != 3 )
  {
    IsInstallingType = CPackageInstallStateStore::s_IsInstallingType((unsigned int)a2, a2, (unsigned int)a2);
    if ( (_DWORD)v7 == 2 )
    {
      if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(v7, v6, a3) == -1 )
        return CPackageInstallStateStore::_OnInstallationComplete(v7, a3, 0);
    }
    else if ( IsInstallingType )
    {
      return CPackageInstallStateStore::_OnInstallationComplete(v7, a3, 0);
    }
    return CPackageInstallStateStore::_WriteInstallationState((__int64)v7, a3, 0, 0, 0, 0, 0);
  }
  return result;
}

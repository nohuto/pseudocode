/*
 * XREFs of ?OnResume@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x180390310
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

int __fastcall CPackageInstallStateStore::OnResume(__int64 a1, int a2, const WCHAR *a3)
{
  int result; // eax
  unsigned int v5; // r8d

  result = 0;
  if ( a2 != 2 )
  {
    v5 = 6;
    if ( a2 != 1 )
      v5 = 3;
    return CPackageInstallStateStore::_WriteInstallationState(0LL, a3, v5, 0, 0, 0, 0);
  }
  return result;
}

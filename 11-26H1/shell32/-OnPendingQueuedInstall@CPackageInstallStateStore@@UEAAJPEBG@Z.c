/*
 * XREFs of ?OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803902C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800EB770 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

int __fastcall CPackageInstallStateStore::OnPendingQueuedInstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  unsigned int CurrentInstallationState; // eax
  __int64 v4; // rcx
  int result; // eax

  CurrentInstallationState = CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2);
  v4 = CurrentInstallationState;
  if ( CurrentInstallationState == 7 )
    return CPackageInstallStateStore::_WriteInstallationState(v4, a2, 8u, 0, 0, 0, 0);
  result = 0;
  if ( (_DWORD)v4 == -1 )
    return CPackageInstallStateStore::_WriteInstallationState(v4, a2, 8u, 0, 0, 0, 0);
  return result;
}

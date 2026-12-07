/*
 * XREFs of ?OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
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
  {
    return CPackageInstallStateStore::_WriteInstallationState(v4, a2, 8, 0, 0, 0, 0);
  }
  result = 0;
  if ( (_DWORD)v4 == -1 )
  {
    return CPackageInstallStateStore::_WriteInstallationState(v4, a2, 8, 0, 0, 0, 0);
  }
  return result;
}

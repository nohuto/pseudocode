/*
 * XREFs of ?ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803CA310
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803CA91C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::ResetToPreviewTile(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  if ( CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 8 )
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(v4, a2, 7LL);
  return v3;
}

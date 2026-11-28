/*
 * XREFs of ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x18038FC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1802789DC (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180390E70 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::EndUninstall(CPackageInstallStateStore *this, const unsigned __int16 *a2)
{
  int v3; // eax
  CPackageInstallStateStore *v4; // rcx
  unsigned int v5; // ebx
  bool v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  v3 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, &v7);
  LOBYTE(v4) = 0;
  v5 = v3;
  if ( v3 < 0 || v7 )
    CPackageInstallStateStore::_LogUninstallStateChange(v4, a2, v3, 1);
  return v5;
}
